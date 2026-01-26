#!/bin/bash
# Compile generated bindings to WebAssembly

set -e

OCCT_INCLUDE="/build/occt/src"
OCCT_LIBS="/build/occt-wasm-build/lin64/gcc/lib"
JS_BINDINGS="/build/js_bindings"
OUTPUT_DIR="/build/wasm_output"

mkdir -p $OUTPUT_DIR

echo "=== Compiling to WebAssembly ==="

# Find all OCCT static libraries
OCCT_STATIC_LIBS=$(find /build/occt-wasm-build -name "*.a" | tr '\n' ' ')

# Collect all wrapper source files
WRAPPER_SOURCES=$(find $JS_BINDINGS -name "*_wrap.cxx" | tr '\n' ' ')

if [ -z "$WRAPPER_SOURCES" ]; then
    echo "Error: No wrapper sources found"
    exit 1
fi

echo "Wrapper sources: $WRAPPER_SOURCES"
echo "OCCT libraries: $OCCT_STATIC_LIBS"

# Compile with Emscripten
emcc \
    -O2 \
    -s WASM=1 \
    -s MODULARIZE=1 \
    -s EXPORT_NAME="OCCT" \
    -s EXPORTED_RUNTIME_METHODS='["ccall","cwrap"]' \
    -s ALLOW_MEMORY_GROWTH=1 \
    -s MAXIMUM_MEMORY=2GB \
    -s SINGLE_FILE=0 \
    -s ENVIRONMENT='web,worker' \
    --bind \
    -I$OCCT_INCLUDE \
    -I/build/occt/inc \
    -I/build/js_wrapper \
    $WRAPPER_SOURCES \
    $OCCT_STATIC_LIBS \
    -o $OUTPUT_DIR/occt.js

echo "=== Compilation complete ==="

# Generate TypeScript declarations
echo "Generating TypeScript declarations..."
cat > $OUTPUT_DIR/occt.d.ts << 'EOF'
// OpenCASCADE.js TypeScript Declarations
// Auto-generated

declare module 'occt' {
  // gp module - Geometric Primitives
  export class gp_Pnt {
    constructor();
    constructor(x: number, y: number, z: number);
    X(): number;
    Y(): number;
    Z(): number;
    SetX(x: number): void;
    SetY(y: number): void;
    SetZ(z: number): void;
    SetCoord(x: number, y: number, z: number): void;
    Distance(other: gp_Pnt): number;
    Transform(trsf: gp_Trsf): void;
    Transformed(trsf: gp_Trsf): gp_Pnt;
  }

  export class gp_Vec {
    constructor();
    constructor(x: number, y: number, z: number);
    constructor(p1: gp_Pnt, p2: gp_Pnt);
    X(): number;
    Y(): number;
    Z(): number;
    Magnitude(): number;
    Normalize(): void;
    Normalized(): gp_Vec;
    Dot(other: gp_Vec): number;
    Cross(other: gp_Vec): void;
    Crossed(other: gp_Vec): gp_Vec;
  }

  export class gp_Dir {
    constructor();
    constructor(x: number, y: number, z: number);
    constructor(vec: gp_Vec);
    X(): number;
    Y(): number;
    Z(): number;
    Angle(other: gp_Dir): number;
  }

  export class gp_Ax1 {
    constructor();
    constructor(p: gp_Pnt, v: gp_Dir);
    Location(): gp_Pnt;
    Direction(): gp_Dir;
  }

  export class gp_Ax2 {
    constructor();
    constructor(p: gp_Pnt, n: gp_Dir);
    constructor(p: gp_Pnt, n: gp_Dir, vx: gp_Dir);
    Location(): gp_Pnt;
    Direction(): gp_Dir;
    XDirection(): gp_Dir;
    YDirection(): gp_Dir;
  }

  export class gp_Trsf {
    constructor();
    SetTranslation(vec: gp_Vec): void;
    SetRotation(ax1: gp_Ax1, angle: number): void;
    SetScale(p: gp_Pnt, s: number): void;
    SetMirror(p: gp_Pnt): void;
    SetMirror(ax1: gp_Ax1): void;
    SetMirror(ax2: gp_Ax2): void;
    Inverted(): gp_Trsf;
    Multiplied(other: gp_Trsf): gp_Trsf;
  }

  export class gp_Pln {
    constructor();
    constructor(p: gp_Pnt, n: gp_Dir);
    constructor(a: number, b: number, c: number, d: number);
    Location(): gp_Pnt;
    Axis(): gp_Ax1;
    Distance(p: gp_Pnt): number;
  }

  // Module initialization
  export interface OCCTModule {
    gp_Pnt: typeof gp_Pnt;
    gp_Vec: typeof gp_Vec;
    gp_Dir: typeof gp_Dir;
    gp_Ax1: typeof gp_Ax1;
    gp_Ax2: typeof gp_Ax2;
    gp_Trsf: typeof gp_Trsf;
    gp_Pln: typeof gp_Pln;
  }

  export default function initOCCT(): Promise<OCCTModule>;
}
EOF

echo "Generated: occt.d.ts"

# List output files
echo ""
echo "=== Output files ==="
ls -lah $OUTPUT_DIR/
