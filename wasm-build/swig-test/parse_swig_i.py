#!/usr/bin/env python3
"""
Direct SWIG .i file parser for extracting class/method declarations
and generating Embind bindings.

This parses pythonocc SWIG .i files directly without running SWIG.
"""

import re
import os
import sys
from dataclasses import dataclass, field
from typing import List, Optional, Dict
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
    doc: str = ""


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
    handles: List[str] = field(default_factory=list)  # Handle<T> types


def parse_params(params_str: str) -> List[Parameter]:
    """Parse C++ parameter list like 'double x, double y, const gp_Vec& v'."""
    params = []
    if not params_str or params_str.strip() == '':
        return params

    # Split by comma, but be careful of template commas
    depth = 0
    current = ""
    for char in params_str:
        if char in '<(':
            depth += 1
        elif char in '>)':
            depth -= 1
        elif char == ',' and depth == 0:
            if current.strip():
                params.append(parse_single_param(current.strip()))
            current = ""
            continue
        current += char

    if current.strip():
        params.append(parse_single_param(current.strip()))

    return params


def parse_single_param(param_str: str) -> Parameter:
    """Parse a single parameter like 'const double& value = 0.0'."""
    # Remove default value
    default = None
    if '=' in param_str:
        param_str, default = param_str.split('=', 1)
        param_str = param_str.strip()
        default = default.strip()

    # Find the parameter name (last word usually)
    parts = param_str.split()
    if not parts:
        return Parameter(name="", type="")

    # Handle patterns like "const Type& name" or "Type* name" or just "Type name"
    # The name is typically the last part, type is everything else
    name = parts[-1].lstrip('*&')
    type_parts = parts[:-1]

    # If name looks like a type (has :: or is uppercase), maybe there's no name
    if not name or '::' in name or (name[0].isupper() and len(name) > 1):
        type_parts = parts
        name = ""

    ptype = ' '.join(type_parts)
    # Handle pointer/reference at end of type
    if parts[-1].startswith('*'):
        ptype += '*'
    elif parts[-1].startswith('&'):
        ptype += '&'

    return Parameter(name=name, type=ptype.strip(), default=default)


def parse_swig_i_file(filepath: str) -> tuple:
    """Parse a SWIG .i file and extract classes and enums."""
    with open(filepath, 'r') as f:
        content = f.read()

    classes = []
    enums = []

    # Parse enums - pattern: enum EnumName { VALUE1, VALUE2, ... };
    enum_pattern = r'enum\s+(\w+)\s*\{([^}]+)\}'
    for match in re.finditer(enum_pattern, content):
        enum_name = match.group(1)
        values_str = match.group(2)

        enum = Enum(name=enum_name)
        for line in values_str.split(','):
            line = line.strip()
            if not line or line.startswith('//'):
                continue
            # Handle VALUE = number or just VALUE
            if '=' in line:
                name, value = line.split('=', 1)
                enum.values.append(EnumValue(name=name.strip(), value=value.strip()))
            else:
                enum.values.append(EnumValue(name=line.strip()))

        enums.append(enum)

    # Parse classes - pattern: class ClassName [: public Base] { ... };
    # This is a simplified parser - real SWIG files can be complex
    class_pattern = r'class\s+(\w+)\s*(?::\s*public\s+([\w:,\s]+))?\s*\{'

    pos = 0
    while True:
        match = re.search(class_pattern, content[pos:])
        if not match:
            break

        class_name = match.group(1)
        base_classes = []
        if match.group(2):
            base_classes = [b.strip() for b in match.group(2).split(',')]

        # Find the class body (match braces)
        start = pos + match.end()
        depth = 1
        end = start
        while depth > 0 and end < len(content):
            if content[end] == '{':
                depth += 1
            elif content[end] == '}':
                depth -= 1
            end += 1

        class_body = content[start:end-1]
        cls = parse_class_body(class_name, class_body, base_classes)
        classes.append(cls)

        pos = end

    return classes, enums


def parse_class_body(class_name: str, body: str, base_classes: List[str]) -> Class:
    """Parse the body of a class declaration."""
    cls = Class(name=class_name, base_classes=base_classes)

    # Find public section
    public_match = re.search(r'public\s*:', body)
    if not public_match:
        return cls

    public_body = body[public_match.end():]

    # Find methods with %feature("compactdefaultargs") pattern (pythonocc style)
    # Pattern: %feature("compactdefaultargs") MethodName;
    # Followed by the actual method declaration

    # Alternative: look for direct method declarations
    # Return type Method(params);
    method_pattern = r'''
        (?:static\s+)?                     # optional static
        ([\w:*&<>\s]+?)                    # return type (non-greedy)
        \s+
        (\w+)                              # method name
        \s*\(([^)]*)\)                     # parameters
        \s*(const)?                        # optional const
        \s*;                               # semicolon
    '''

    for match in re.finditer(method_pattern, public_body, re.VERBOSE):
        return_type = match.group(1).strip()
        method_name = match.group(2)
        params_str = match.group(3)
        is_const = match.group(4) is not None

        # Skip if it looks like a constructor
        if method_name == class_name:
            continue

        # Skip operators for now
        if method_name.startswith('operator'):
            continue

        params = parse_params(params_str)
        is_static = 'static' in return_type
        if is_static:
            return_type = return_type.replace('static', '').strip()

        method = Method(
            name=method_name,
            return_type=return_type,
            params=params,
            is_const=is_const,
            is_static=is_static
        )
        cls.methods.append(method)

    # Find constructors - same as class name
    ctor_pattern = rf'{class_name}\s*\(([^)]*)\)\s*;'
    for match in re.finditer(ctor_pattern, public_body):
        params_str = match.group(1)
        params = parse_params(params_str)
        cls.constructors.append(Constructor(params=params))

    return cls


def generate_embind(classes: List[Class], enums: List[Enum], module_name: str, include_headers: List[str] = None) -> str:
    """Generate Embind C++ code."""
    lines = [
        "// Auto-generated Embind bindings from SWIG .i files",
        "// Do not edit manually",
        "",
        "#include <emscripten/bind.h>",
    ]

    # Add OCCT headers
    if include_headers:
        lines.append("")
        for header in include_headers:
            lines.append(f"#include <{header}>")

    lines.extend([
        "",
        "using namespace emscripten;",
        "",
        f"EMSCRIPTEN_BINDINGS({module_name}) {{",
    ])

    # Generate enum bindings
    for enum in enums:
        lines.append(f"")
        lines.append(f"    // Enum: {enum.name}")
        lines.append(f'    enum_<{enum.name}>("{enum.name}")')
        for i, val in enumerate(enum.values):
            term = ";" if i == len(enum.values) - 1 else ""
            lines.append(f'        .value("{val.name}", {val.name}){term}')

    # Generate class bindings
    for cls in classes:
        lines.append(f"")
        lines.append(f"    // Class: {cls.name}")

        # Class declaration with optional base class
        if cls.base_classes:
            base = cls.base_classes[0]
            lines.append(f'    class_<{cls.name}, base<{base}>>("{cls.name}")')
        else:
            lines.append(f'    class_<{cls.name}>("{cls.name}")')

        # Track constructor parameter counts to avoid Embind conflicts
        ctor_param_counts = set()

        # Constructors
        for ctor in cls.constructors:
            param_count = len(ctor.params)
            if param_count in ctor_param_counts:
                continue  # Skip duplicate param count constructors
            ctor_param_counts.add(param_count)

            param_types = ", ".join(p.type for p in ctor.params) if ctor.params else ""
            lines.append(f'        .constructor<{param_types}>()')

        # Methods - use optional_override for safety with inherited methods
        for method in cls.methods:
            if method.is_static:
                lines.append(f'        .class_function("{method.name}", &{cls.name}::{method.name})')
            else:
                lines.append(f'        .function("{method.name}", optional_override([](')
                lines.append(f'            {cls.name}& self')
                if method.params:
                    for p in method.params:
                        lines.append(f'            , {p.type} {p.name or "arg"}')
                lines.append(f'        ) {{ return self.{method.name}(')
                if method.params:
                    lines.append(f'            {", ".join(p.name or "arg" for p in method.params)}')
                lines.append(f'        ); }})')

        lines.append(f'        ;')

    lines.append("}")
    lines.append("")

    return "\n".join(lines)


def main():
    import argparse
    parser = argparse.ArgumentParser(description='Parse SWIG .i files and generate Embind')
    parser.add_argument('input', nargs='+', help='Input .i files or directory')
    parser.add_argument('-o', '--output', help='Output C++ file')
    parser.add_argument('-m', '--module', default='occt', help='Module name')
    parser.add_argument('--headers', nargs='*', help='OCCT headers to include')

    args = parser.parse_args()

    all_classes = []
    all_enums = []

    for path in args.input:
        if os.path.isfile(path):
            print(f"Parsing {path}...")
            classes, enums = parse_swig_i_file(path)
            all_classes.extend(classes)
            all_enums.extend(enums)
            print(f"  Found {len(classes)} classes, {len(enums)} enums")
        elif os.path.isdir(path):
            for fname in os.listdir(path):
                if fname.endswith('.i'):
                    fpath = os.path.join(path, fname)
                    print(f"Parsing {fpath}...")
                    classes, enums = parse_swig_i_file(fpath)
                    all_classes.extend(classes)
                    all_enums.extend(enums)
                    print(f"  Found {len(classes)} classes, {len(enums)} enums")

    print(f"\nTotal: {len(all_classes)} classes, {len(all_enums)} enums")

    # Print summary
    for cls in all_classes[:10]:
        print(f"  {cls.name}: {len(cls.constructors)} ctors, {len(cls.methods)} methods")

    cpp = generate_embind(all_classes, all_enums, args.module, args.headers)

    if args.output:
        with open(args.output, 'w') as f:
            f.write(cpp)
        print(f"\nGenerated: {args.output}")
    else:
        print("\n" + cpp[:2000] + "...")


if __name__ == '__main__':
    main()
