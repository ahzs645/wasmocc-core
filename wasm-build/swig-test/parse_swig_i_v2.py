#!/usr/bin/env python3
"""
SWIG .i file parser v2 - Improved parsing for pythonocc files
Generates Emscripten Embind C++ bindings
"""

import re
import os
import sys
from dataclasses import dataclass, field
from typing import List, Optional, Dict, Set
from pathlib import Path


@dataclass
class Parameter:
    name: str
    type: str
    default: Optional[str] = None


@dataclass
class Method:
    name: str
    return_type: str
    params: List[Parameter]
    is_const: bool = False
    is_static: bool = False


@dataclass
class Constructor:
    params: List[Parameter]


@dataclass
class EnumValue:
    name: str
    value: Optional[str] = None


@dataclass
class Enum:
    name: str
    values: List[EnumValue] = field(default_factory=list)


@dataclass
class Class:
    name: str
    constructors: List[Constructor] = field(default_factory=list)
    methods: List[Method] = field(default_factory=list)
    base_classes: List[str] = field(default_factory=list)


def clean_type(type_str: str) -> str:
    """Clean and normalize a C++ type string."""
    if not type_str:
        return ""

    # Remove extra whitespace
    type_str = ' '.join(type_str.split())

    # Handle opencascade::handle<T> -> we'll keep it but note it needs special handling
    # For now, just clean it up

    return type_str.strip()


def parse_param_list(params_str: str) -> List[Parameter]:
    """Parse a C++ parameter list."""
    params = []
    if not params_str or params_str.strip() == '':
        return params

    # Split by comma, respecting template brackets
    depth = 0
    current = ""
    parts = []

    for char in params_str:
        if char in '<(':
            depth += 1
            current += char
        elif char in '>)':
            depth -= 1
            current += char
        elif char == ',' and depth == 0:
            if current.strip():
                parts.append(current.strip())
            current = ""
        else:
            current += char

    if current.strip():
        parts.append(current.strip())

    for part in parts:
        param = parse_single_param(part)
        if param.type:  # Only add if we have a type
            params.append(param)

    return params


def parse_single_param(param_str: str) -> Parameter:
    """Parse a single parameter like 'const Standard_Real Tol'."""
    param_str = param_str.strip()

    # Remove default value
    default = None
    if '=' in param_str:
        idx = param_str.index('=')
        default = param_str[idx+1:].strip()
        param_str = param_str[:idx].strip()

    # The tricky part: separate type from name
    # Common patterns:
    # - "const Type& name"
    # - "Type* name"
    # - "Type name"
    # - "const opencascade::handle<Type>& name"

    tokens = param_str.split()
    if not tokens:
        return Parameter(name="", type="")

    last = tokens[-1]

    # Remove pointer/reference from the end of last token
    name_candidate = last.lstrip('*&')

    # Known OCCT type patterns that should NOT be parameter names
    type_patterns = [
        'Standard_', 'gp_', 'TopoDS_', 'Geom_', 'BRep', 'TopAbs_',
        'Handle', 'TCollection_', 'NCollection_', 'opencascade::'
    ]

    # Check if last token looks like a type name
    is_type = False
    for pattern in type_patterns:
        if name_candidate.startswith(pattern) or ('::' in name_candidate):
            is_type = True
            break

    # Also check for keywords
    if name_candidate in ['const', 'void', 'int', 'double', 'bool', 'float', 'unsigned', 'signed', 'long', 'short']:
        is_type = True

    # If the name candidate is empty, it's definitely type-only
    if not name_candidate:
        is_type = True

    if is_type:
        # No name provided, generate one
        return Parameter(name="param", type=clean_type(param_str))

    # Otherwise, last token is the name
    # Extract the type (everything before the name)
    type_part = param_str[:param_str.rfind(last)].strip()

    # If last token had pointer/reference at start, add to type
    if last.startswith('*'):
        type_part += '*'
    elif last.startswith('&'):
        type_part += '&'

    return Parameter(name=name_candidate, type=clean_type(type_part), default=default)


def parse_swig_i_file(filepath: str) -> tuple:
    """Parse a pythonocc SWIG .i file."""
    with open(filepath, 'r', encoding='utf-8', errors='ignore') as f:
        content = f.read()

    classes = []
    enums = []

    # Parse enums
    enum_pattern = r'enum\s+(\w+)\s*\{([^}]+)\}'
    for match in re.finditer(enum_pattern, content):
        enum_name = match.group(1)
        values_str = match.group(2)

        enum = Enum(name=enum_name)
        for line in values_str.split(','):
            line = line.strip()
            if not line or line.startswith('//'):
                continue
            # Remove trailing comma artifacts
            line = line.rstrip(',').strip()
            if not line:
                continue

            if '=' in line:
                name, value = line.split('=', 1)
                enum.values.append(EnumValue(name=name.strip(), value=value.strip()))
            else:
                enum.values.append(EnumValue(name=line.strip()))

        if enum.values:
            enums.append(enum)

    # Parse classes using pythonocc-specific patterns
    # Pattern: class ClassName : public BaseClass {
    class_pattern = r'class\s+(\w+)\s*(?::\s*public\s+([\w:]+))?\s*\{'

    for match in re.finditer(class_pattern, content):
        class_name = match.group(1)
        base_class = match.group(2)

        # Find the class body
        start = match.end()
        depth = 1
        end = start
        while depth > 0 and end < len(content):
            if content[end] == '{':
                depth += 1
            elif content[end] == '}':
                depth -= 1
            end += 1

        class_body = content[start:end-1]

        cls = Class(
            name=class_name,
            base_classes=[base_class] if base_class else []
        )

        # Find methods using %feature pattern
        # Pattern: %feature("compactdefaultargs") MethodName;
        # Followed by actual declaration

        method_sections = re.split(r'%feature\("compactdefaultargs"\)\s+(\w+);', class_body)

        for i in range(1, len(method_sections), 2):
            method_name = method_sections[i]
            section = method_sections[i + 1] if i + 1 < len(method_sections) else ""

            # Find the actual C++ declaration after %feature("autodoc", ...)
            # It ends with a semicolon
            decl_match = re.search(
                r'"\)\s+(\w+);.*?'  # end of autodoc
                r'(?:static\s+)?'   # optional static
                r'([\w:<>&*\s]+?)'  # return type
                r'\s+' + re.escape(method_name) + r'\s*'  # method name
                r'\(([^)]*)\)'      # parameters
                r'\s*(const)?'      # optional const
                r'\s*;',            # semicolon
                section,
                re.DOTALL
            )

            if not decl_match:
                # Try simpler pattern
                decl_match = re.search(
                    r'([\w:<>&*\s]+?)\s+' + re.escape(method_name) + r'\s*\(([^)]*)\)\s*(const)?\s*;',
                    section
                )

            if decl_match:
                if len(decl_match.groups()) == 4:
                    return_type = decl_match.group(2).strip()
                    params_str = decl_match.group(3)
                    is_const = decl_match.group(4) is not None
                else:
                    return_type = decl_match.group(1).strip()
                    params_str = decl_match.group(2)
                    is_const = decl_match.group(3) is not None

                # Check if it's a constructor
                if method_name == class_name:
                    params = parse_param_list(params_str)
                    cls.constructors.append(Constructor(params=params))
                else:
                    is_static = 'static' in return_type
                    return_type = return_type.replace('static', '').strip()

                    # Skip operators
                    if method_name.startswith('operator'):
                        continue

                    params = parse_param_list(params_str)
                    method = Method(
                        name=method_name,
                        return_type=return_type,
                        params=params,
                        is_const=is_const,
                        is_static=is_static
                    )
                    cls.methods.append(method)

        if cls.constructors or cls.methods:
            classes.append(cls)

    return classes, enums


# Classes to skip - no standalone headers, internal implementation details, or protected destructors
SKIP_CLASS_PREFIXES = [
    'NCollection_CellFilter_Inspector', 'IMeshTools_', 'BRepMesh_Boundary',
    'BRepMesh_Cone', 'BRepMesh_Cylinder', 'BRepMesh_Extrusion',
    'BRepMesh_NURBS', 'BRepMesh_Sphere', 'BRepMesh_Torus',
    'BRepMesh_Undefined', 'BRepMesh_Custom', 'BRepMesh_Constrained',
    'BRepMesh_Delabella', 'BRepMesh_Delaunay', 'BRepMesh_UV',
    'BRepBuilderAPI_BndBox', 'BRepBuilderAPI_Collect', 'BRepBuilderAPI_VertexInspector',
    'BRepMesh_DiscretFactory',  # Protected destructor
    'BRepMesh_DiscretRoot',  # Base for factory classes
    'BRepMesh_DataStructure',  # Complex internals
    'BRepMesh_Delaun',  # Complex mesh internals
    'BRepMesh_Vertex', 'BRepMesh_Edge', 'BRepMesh_Triangle',  # Internal mesh data
    'BRepMesh_CircleInspector', 'BRepMesh_CircleTool', 'BRepMesh_Circle',
    'BRepMesh_Classifier', 'BRepMesh_FaceChecker', 'BRepMesh_FaceDiscret',
    'BRepMesh_EdgeDiscret', 'BRepMesh_GeomTool', 'BRepMesh_ModelBuilder',
    'BRepMesh_ModelHealer', 'BRepMesh_ModelPostProcessor', 'BRepMesh_ModelPreProcessor',
    'BRepMesh_MeshTool', 'BRepMesh_Triangulator', 'BRepMesh_VertexTool',
    'BRepMesh_VertexInspector', 'BRepMesh_SelectorOfData', 'BRepMesh_ShapeTool',
    'BRepMesh_ShapeVisitor', 'BRepMesh_OrientedEdge', 'BRepMesh_PairOfIndex',
    'BRepMesh_MeshAlgoFactory', 'BRepMesh_CurveTessellator', 'BRepMesh_Context',
    'BRepMesh_DefaultRangeSplitter', 'BRepMesh_Deflection',
    'TopoDS_Alert', 'TopoDS_T',  # Internal TopoDS classes
]

# Classes that are utility/namespace-like with only static methods that use pointers
SKIP_CLASS_EXACT = [
    'TopAbs',  # Static utility functions with const char* params
    'BRepBuilderAPI',  # Static utility functions with pointer returns
    'TopExp',  # Uses TopTools_IndexedMapOfShape output params
]

# Enums to skip - internal or no standalone header
SKIP_ENUM_NAMES = [
    'FS_Statuses', 'IntFlag', 'BRepBuilderAPI_EdgeError', 'BRepBuilderAPI_FaceError',
    'BRepBuilderAPI_WireError', 'BRepBuilderAPI_ShellError', 'BRepBuilderAPI_PipeError',
    'BRepBuilderAPI_TransitionMode', 'BRepBuilderAPI_ShapeModification',
    'gp_EulerSequence', 'gp_TrsfForm',
]


def should_skip_class(class_name: str) -> bool:
    """Check if a class should be skipped."""
    # Check exact matches first
    if class_name in SKIP_CLASS_EXACT:
        return True
    # Then check prefixes
    for prefix in SKIP_CLASS_PREFIXES:
        if class_name.startswith(prefix):
            return True
    return False


def should_skip_enum(enum_name: str) -> bool:
    """Check if an enum should be skipped."""
    return enum_name in SKIP_ENUM_NAMES


def extract_occt_type(type_str: str) -> Optional[str]:
    """Extract OCCT class name from a type string like 'const BOPAlgo_PaveFiller &'."""
    # Remove const, &, *
    cleaned = type_str.replace('const', '').replace('&', '').replace('*', '').strip()

    # Skip template types (like NCollection_List<...>) - too complex
    if '<' in cleaned or '>' in cleaned:
        return None

    # Skip namespaced types (like IMeshData::Array1OfVertexOfDelaun) - too complex
    if '::' in cleaned:
        return None

    # Check if it looks like an OCCT type (CamelCase with underscore)
    if '_' in cleaned and cleaned[0].isupper():
        # Skip primitive types and known non-class types
        skip_types = ['Standard_Real', 'Standard_Integer', 'Standard_Boolean', 'Standard_CString',
                      'Standard_ShortReal', 'Standard_ExtCharacter', 'Message_ProgressRange',
                      'TCollection_AsciiString', 'TCollection_ExtendedString',
                      'TopTools_ListOfShape', 'TopTools_MapOfShape', 'TopTools_IndexedMapOfShape']
        if cleaned not in skip_types:
            return cleaned
    return None


def get_required_headers(classes: List[Class], enums: List[Enum]) -> List[str]:
    """Determine required OCCT headers based on class names."""
    headers = set()

    # Only include headers for classes we're actually binding
    for cls in classes:
        if not should_skip_class(cls.name):
            headers.add(f"{cls.name}.hxx")

            # Also add headers for types used in constructors
            for ctor in cls.constructors:
                for param in ctor.params:
                    ptype = extract_occt_type(param.type)
                    if ptype and not should_skip_class(ptype):
                        headers.add(f"{ptype}.hxx")

    # Don't add base class headers - they may not exist as standalone files
    # The class headers should include what they need

    # Add known enum headers only for enums we're actually using
    enum_headers = {
        'TopAbs_ShapeEnum': 'TopAbs_ShapeEnum.hxx',
        'TopAbs_Orientation': 'TopAbs_Orientation.hxx',
        'TopAbs_State': 'TopAbs_State.hxx',
        'STEPControl_StepModelType': 'STEPControl_StepModelType.hxx',
        'BRepMesh_DegreeOfFreedom': 'BRepMesh_DegreeOfFreedom.hxx',
        'BRepMesh_FactoryError': 'BRepMesh_FactoryError.hxx',
    }

    for enum in enums:
        if enum.name in enum_headers:
            headers.add(enum_headers[enum.name])
        # Skip other enums - they're likely defined in class headers we already include

    return sorted(headers)


def generate_embind(classes: List[Class], enums: List[Enum], module_name: str) -> str:
    """Generate Embind C++ code."""

    # Determine headers needed
    headers = get_required_headers(classes, enums)

    lines = [
        "// Auto-generated Embind bindings from SWIG .i files",
        "// Do not edit manually",
        "",
        "#include <emscripten/bind.h>",
        "",
        "// OCCT Headers",
    ]

    for h in headers:
        lines.append(f"#include <{h}>")

    lines.extend([
        "",
        "using namespace emscripten;",
        "",
        f"EMSCRIPTEN_BINDINGS({module_name}) {{",
    ])

    # Filter enums we can actually bind
    bindable_enums = [e for e in enums if not should_skip_enum(e.name)]

    # Generate enum bindings
    for enum in bindable_enums:
        lines.append(f"")
        lines.append(f"    // Enum: {enum.name}")
        lines.append(f'    enum_<{enum.name}>("{enum.name}")')
        for i, val in enumerate(enum.values):
            term = ";" if i == len(enum.values) - 1 else ""
            lines.append(f'        .value("{val.name}", {val.name}){term}')

    # Filter classes we can actually bind
    bindable_classes = [c for c in classes if not should_skip_class(c.name)]

    # Generate class bindings
    for cls in bindable_classes:
        lines.append(f"")
        lines.append(f"    // Class: {cls.name}")

        # Class declaration
        if cls.base_classes and cls.base_classes[0]:
            base = cls.base_classes[0]
            lines.append(f'    class_<{cls.name}, base<{base}>>("{cls.name}")')
        else:
            lines.append(f'    class_<{cls.name}>("{cls.name}")')

        # Track constructor param counts to avoid Embind conflicts
        ctor_param_counts: Set[int] = set()

        # Constructors
        for ctor in cls.constructors:
            param_count = len(ctor.params)
            if param_count in ctor_param_counts:
                continue
            ctor_param_counts.add(param_count)

            param_types = ", ".join(p.type for p in ctor.params) if ctor.params else ""
            lines.append(f'        .constructor<{param_types}>()')

        # Methods - use lambda wrappers for safety
        seen_methods: Set[str] = set()
        for method in cls.methods:
            # Skip duplicate method names (overloads) for now
            if method.name in seen_methods:
                continue

            # Skip methods with problematic parameters
            skip_method = False
            for p in method.params:
                ptype = p.type.strip()
                pname = p.name.strip() if p.name else ""
                # Skip methods with pointer parameters - Embind doesn't allow raw pointers
                if '*' in ptype:
                    skip_method = True
                    break
                # Skip methods with array parameters (name contains [])
                if '[' in pname or '[' in ptype:
                    skip_method = True
                    break
                # Skip methods with char pointer types (Standard_CString = const char*)
                if 'Standard_CString' in ptype:
                    skip_method = True
                    break
                # Check for non-const reference to primitive type
                if '&' in ptype and 'const' not in ptype:
                    base_type = ptype.replace('&', '').strip()
                    if base_type in ['Standard_Real', 'Standard_Integer', 'Standard_Boolean',
                                     'double', 'int', 'float', 'bool', 'Standard_CString',
                                     'Standard_ShortReal', 'Standard_ExtCharacter']:
                        skip_method = True
                        break

            if skip_method:
                continue

            # Skip methods returning pointers - Embind doesn't allow raw pointers
            ret_type = method.return_type.strip()
            # Normalize for checking (remove spaces)
            ret_normalized = ret_type.replace(' ', '')
            if '*' in ret_normalized:
                continue
            # Also skip void returns (abstract methods)
            if ret_normalized == 'void':
                continue

            # Skip methods returning types we don't have bindings for
            # Also skip Standard_Address (void*), Standard_CString (const char*), and other pointer typedefs
            skip_return_prefixes = ['BOPAlgo_', 'BOPDS_', 'IMeshTools_', 'Handle',
                                    'NCollection_', 'TColStd_', 'TColgp_', 'TopTools_',
                                    'Message_', 'TCollection_', 'Standard_Address', 'Standard_CString']
            skip_return = False
            for prefix in skip_return_prefixes:
                if prefix in ret_type:
                    skip_return = True
                    break
            if skip_return:
                continue

            seen_methods.add(method.name)

            if method.is_static:
                lines.append(f'        .class_function("{method.name}", &{cls.name}::{method.name})')
            else:
                # Use lambda wrapper with unique param names
                # Generate unique names to avoid conflicts
                unique_params = []
                for i, p in enumerate(method.params):
                    unique_name = f"p{i}"
                    unique_params.append((p.type, unique_name))

                param_decl = ", ".join(f"{ptype} {pname}" for ptype, pname in unique_params)
                param_names = ", ".join(pname for _, pname in unique_params)

                if param_decl:
                    lines.append(f'        .function("{method.name}", optional_override([]({cls.name}& self, {param_decl}) {{')
                else:
                    lines.append(f'        .function("{method.name}", optional_override([]({cls.name}& self) {{')

                if param_names:
                    lines.append(f'            return self.{method.name}({param_names});')
                else:
                    lines.append(f'            return self.{method.name}();')
                lines.append(f'        }}))')

        lines.append(f'        ;')

    lines.append("}")
    lines.append("")

    return "\n".join(lines)


def main():
    import argparse
    parser = argparse.ArgumentParser(description='Parse SWIG .i files and generate Embind v2')
    parser.add_argument('input', nargs='+', help='Input .i files')
    parser.add_argument('-o', '--output', help='Output C++ file')
    parser.add_argument('-m', '--module', default='occt', help='Module name')
    parser.add_argument('-v', '--verbose', action='store_true', help='Verbose output')

    args = parser.parse_args()

    all_classes = []
    all_enums = []

    for path in args.input:
        if os.path.isfile(path):
            if args.verbose:
                print(f"Parsing {path}...")
            classes, enums = parse_swig_i_file(path)
            all_classes.extend(classes)
            all_enums.extend(enums)
            if args.verbose:
                print(f"  Found {len(classes)} classes, {len(enums)} enums")

    print(f"Total: {len(all_classes)} classes, {len(all_enums)} enums")

    # Show summary
    for cls in all_classes[:5]:
        print(f"  {cls.name}: {len(cls.constructors)} ctors, {len(cls.methods)} methods")
    if len(all_classes) > 5:
        print(f"  ... and {len(all_classes) - 5} more classes")

    cpp = generate_embind(all_classes, all_enums, args.module)

    if args.output:
        with open(args.output, 'w') as f:
            f.write(cpp)
        print(f"Generated: {args.output} ({len(cpp)} bytes)")
    else:
        print(cpp)


if __name__ == '__main__':
    main()
