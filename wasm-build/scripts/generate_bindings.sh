#!/bin/bash
# Generate JavaScript bindings from SWIG interface files

set -e

OCCT_INCLUDE="/build/occt/src"
OCCT_WASM_INCLUDE="/build/occt-wasm-build"
JS_WRAPPER="/build/js_wrapper"
SWIG_FILES="/build/swig_files"
OUTPUT_DIR="/build/js_bindings"

mkdir -p $OUTPUT_DIR

echo "=== Generating JavaScript bindings ==="

# Core modules to wrap (start with essentials)
MODULES=(
    "gp"           # Geometric primitives
    # "TopoDS"       # Topology shapes
    # "BRepBuilderAPI"  # Shape construction
    # "BRepPrimAPI"     # Primitive construction
    # "BRepAlgoAPI"     # Boolean operations
)

# SWIG include paths
SWIG_INCLUDES="-I$JS_WRAPPER -I$SWIG_FILES/headers -I$SWIG_FILES/common -I$OCCT_INCLUDE"

for MODULE in "${MODULES[@]}"; do
    echo "Processing $MODULE..."

    # Check if we have a JS-specific wrapper
    if [ -f "$JS_WRAPPER/${MODULE}_js.i" ]; then
        SWIG_FILE="$JS_WRAPPER/${MODULE}_js.i"
    else
        # Use original wrapper (may need modifications)
        SWIG_FILE="$SWIG_FILES/wrapper/${MODULE}.i"
    fi

    # Generate JavaScript wrapper
    swig -javascript -napi -c++ \
        $SWIG_INCLUDES \
        -DSWIG_JAVASCRIPT_V8 \
        -outdir $OUTPUT_DIR \
        -o $OUTPUT_DIR/${MODULE}_wrap.cxx \
        $SWIG_FILE

    echo "  Generated: ${MODULE}_wrap.cxx"
done

echo "=== Binding generation complete ==="
ls -la $OUTPUT_DIR/
