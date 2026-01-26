#!/usr/bin/env python3
"""
SWIG XML to Embind Converter

Parses SWIG XML output and generates Emscripten Embind C++ code.
"""

import xml.etree.ElementTree as ET
import sys
import argparse
from dataclasses import dataclass, field
from typing import List, Optional, Dict


@dataclass
class Parameter:
    name: str
    type: str


@dataclass
class Method:
    name: str
    return_type: str
    params: List[Parameter]
    is_const: bool = False
    is_static: bool = False
    access: str = "public"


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


def get_attr(element, name):
    """Get attribute value from SWIG XML element."""
    for attr in element.findall('.//attribute'):
        if attr.get('name') == name:
            return attr.get('value')
    return None


def parse_params(parms_str: str) -> List[Parameter]:
    """Parse SWIG parameter string like 'p.double,p.double,p.double'."""
    params = []
    if not parms_str:
        return params

    # Simple parsing - can be extended for complex types
    parts = parms_str.split(',')
    for i, part in enumerate(parts):
        part = part.strip()
        if not part:
            continue

        # Convert SWIG type notation to C++
        cpp_type = convert_swig_type(part)
        params.append(Parameter(name=f"arg{i}", type=cpp_type))

    return params


def convert_swig_type(swig_type: str) -> str:
    """Convert SWIG type notation to C++ type."""
    # Handle common patterns
    swig_type = swig_type.strip()

    # p. prefix means pointer
    if swig_type.startswith('p.'):
        inner = convert_swig_type(swig_type[2:])
        return f"{inner}*"

    # r. prefix means reference
    if swig_type.startswith('r.'):
        inner = convert_swig_type(swig_type[2:])
        return f"{inner}&"

    # q(const). prefix means const
    if swig_type.startswith('q(const).'):
        inner = convert_swig_type(swig_type[9:])
        return f"const {inner}"

    # f(). suffix means function
    if swig_type.endswith('.f().'):
        return swig_type[:-5]

    return swig_type


def parse_decl(decl: str) -> dict:
    """Parse SWIG decl attribute to extract function info."""
    info = {
        'is_const': False,
        'params': []
    }

    if not decl:
        return info

    # q(const) at start means const method
    if decl.startswith('q(const).'):
        info['is_const'] = True
        decl = decl[9:]

    # f(params). means function with params
    if decl.startswith('f(') and ').' in decl:
        params_str = decl[2:decl.index(').')]
        if params_str:
            info['params'] = parse_params(params_str)

    return info


def parse_swig_xml(xml_file: str) -> tuple:
    """Parse SWIG XML and extract classes, enums, etc."""
    tree = ET.parse(xml_file)
    root = tree.getroot()

    classes = []
    enums = []

    # Find all class elements
    for class_elem in root.iter('class'):
        class_name = get_attr(class_elem, 'name')
        if not class_name:
            continue

        cls = Class(name=class_name)

        # Find base classes
        bases = get_attr(class_elem, 'baselist')
        if bases:
            cls.base_classes = [b.strip() for b in bases.split(',')]

        # Find constructors
        for ctor in class_elem.findall('.//constructor'):
            parms = get_attr(ctor, 'parms')
            params = []
            if parms:
                # Parse parameter types from parms attribute
                for parm in ctor.findall('.//parm'):
                    ptype = get_attr(parm, 'type')
                    pname = get_attr(parm, 'name') or 'arg'
                    if ptype:
                        params.append(Parameter(name=pname, type=convert_swig_type(ptype)))
            cls.constructors.append(Constructor(params=params))

        # Find methods
        for cdecl in class_elem.findall('.//cdecl'):
            kind = get_attr(cdecl, 'kind')
            if kind != 'function':
                continue

            access = get_attr(cdecl, 'access')
            if access != 'public':
                continue

            method_name = get_attr(cdecl, 'name')
            return_type = get_attr(cdecl, 'type') or 'void'
            decl = get_attr(cdecl, 'decl')

            decl_info = parse_decl(decl)

            # Get parameters from parm elements
            params = []
            for parm in cdecl.findall('.//parm'):
                ptype = get_attr(parm, 'type')
                pname = get_attr(parm, 'name') or 'arg'
                if ptype:
                    params.append(Parameter(name=pname, type=convert_swig_type(ptype)))

            method = Method(
                name=method_name,
                return_type=convert_swig_type(return_type),
                params=params,
                is_const=decl_info['is_const'],
                is_static=get_attr(cdecl, 'storage') == 'static'
            )
            cls.methods.append(method)

        classes.append(cls)

    # Find all enum elements
    for enum_elem in root.iter('enum'):
        enum_name = get_attr(enum_elem, 'name')
        if not enum_name:
            continue

        enum = Enum(name=enum_name)

        for item in enum_elem.findall('.//enumitem'):
            item_name = get_attr(item, 'name')
            item_value = get_attr(item, 'enumvalue')
            if item_name:
                enum.values.append(EnumValue(name=item_name, value=item_value))

        enums.append(enum)

    return classes, enums


def generate_embind_cpp(classes: List[Class], enums: List[Enum], module_name: str) -> str:
    """Generate Embind C++ code from parsed classes and enums."""

    lines = [
        "// Auto-generated Embind bindings from SWIG XML",
        "// Do not edit manually",
        "",
        "#include <emscripten/bind.h>",
        "",
        "using namespace emscripten;",
        "",
        f"EMSCRIPTEN_BINDINGS({module_name}) {{",
    ]

    # Generate enum bindings
    for enum in enums:
        lines.append(f"")
        lines.append(f"    // Enum: {enum.name}")
        lines.append(f'    enum_<{enum.name}>("{enum.name}")')
        for i, val in enumerate(enum.values):
            comma = ";" if i == len(enum.values) - 1 else ""
            lines.append(f'        .value("{val.name}", {val.name}){comma}')

    # Generate class bindings
    for cls in classes:
        lines.append(f"")
        lines.append(f"    // Class: {cls.name}")

        # Class declaration with optional base class
        if cls.base_classes:
            base = cls.base_classes[0]  # Use first base for now
            lines.append(f'    class_<{cls.name}, base<{base}>>("{cls.name}")')
        else:
            lines.append(f'    class_<{cls.name}>("{cls.name}")')

        # Constructors
        for ctor in cls.constructors:
            param_types = ", ".join(p.type for p in ctor.params)
            lines.append(f'        .constructor<{param_types}>()')

        # Methods
        for method in cls.methods:
            if method.is_static:
                lines.append(f'        .class_function("{method.name}", &{cls.name}::{method.name})')
            else:
                # Use optional_override for inherited methods
                lines.append(f'        .function("{method.name}", &{cls.name}::{method.name})')

        lines.append(f'        ;')

    lines.append("}")
    lines.append("")

    return "\n".join(lines)


def main():
    parser = argparse.ArgumentParser(description='Convert SWIG XML to Embind C++')
    parser.add_argument('xml_file', help='Input SWIG XML file')
    parser.add_argument('-o', '--output', help='Output C++ file', default=None)
    parser.add_argument('-m', '--module', help='Embind module name', default='occt')

    args = parser.parse_args()

    print(f"Parsing {args.xml_file}...")
    classes, enums = parse_swig_xml(args.xml_file)

    print(f"Found {len(classes)} classes, {len(enums)} enums")

    for cls in classes:
        print(f"  Class: {cls.name}")
        print(f"    Constructors: {len(cls.constructors)}")
        print(f"    Methods: {len(cls.methods)}")
        for m in cls.methods:
            print(f"      - {m.return_type} {m.name}({'const' if m.is_const else ''})")

    for enum in enums:
        print(f"  Enum: {enum.name} ({len(enum.values)} values)")

    cpp_code = generate_embind_cpp(classes, enums, args.module)

    if args.output:
        with open(args.output, 'w') as f:
            f.write(cpp_code)
        print(f"\nGenerated: {args.output}")
    else:
        print("\n" + "=" * 60)
        print("Generated Embind C++:")
        print("=" * 60)
        print(cpp_code)


if __name__ == '__main__':
    main()
