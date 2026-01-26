# OCCT WASM Build with Embind JavaScript Bindings
# Build with: depot build -t occt-wasm .
# Or locally: docker build -t occt-wasm .

FROM emscripten/emsdk:3.1.51 AS builder

# Install build dependencies
RUN apt-get update && apt-get install -y \
    cmake \
    ninja-build \
    git \
    wget \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /build

# ==========================================
# Stage 1: Download OpenCASCADE Source
# ==========================================

RUN echo "Downloading OpenCASCADE 7.9.0..." && \
    wget -q https://github.com/Open-Cascade-SAS/OCCT/archive/refs/tags/V7_9_0.tar.gz && \
    tar -xzf V7_9_0.tar.gz && \
    rm V7_9_0.tar.gz && \
    mv OCCT-* occt && \
    ls -la occt/

# ==========================================
# Stage 2: Build OpenCASCADE for WASM
# ==========================================

RUN mkdir -p /build/occt-wasm

WORKDIR /build/occt-wasm

# Configure OCCT for Emscripten (static libs, minimal features)
RUN emcmake cmake ../occt \
    -G Ninja \
    -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_CXX_FLAGS="-O2" \
    -DBUILD_LIBRARY_TYPE=Static \
    -DBUILD_MODULE_ApplicationFramework=OFF \
    -DBUILD_MODULE_DataExchange=ON \
    -DBUILD_MODULE_Draw=OFF \
    -DBUILD_MODULE_FoundationClasses=ON \
    -DBUILD_MODULE_ModelingAlgorithms=ON \
    -DBUILD_MODULE_ModelingData=ON \
    -DBUILD_MODULE_Visualization=OFF \
    -DBUILD_DOC_Overview=OFF \
    -DUSE_FREETYPE=OFF \
    -DUSE_OPENGL=OFF \
    -DUSE_GLES2=OFF \
    -DUSE_D3D=OFF \
    -DUSE_VTK=OFF \
    -DUSE_TCL=OFF \
    -DUSE_TK=OFF \
    -DUSE_DRACO=OFF \
    -DUSE_FFMPEG=OFF \
    -DUSE_FREEIMAGE=OFF \
    -DUSE_OPENVR=OFF \
    -DUSE_RAPIDJSON=OFF \
    -DUSE_TBB=OFF \
    -DUSE_XLIB=OFF

# Build OCCT (parallel build)
RUN emmake ninja -j$(nproc)

# Find the actual library directory (varies by platform/compiler)
RUN echo "=== Finding OCCT libraries ===" && \
    find /build/occt-wasm -name "*.a" -type f | head -5 && \
    OCCT_LIB_PATH=$(dirname $(find /build/occt-wasm -name "libTKernel.a" -type f | head -1)) && \
    echo "OCCT_LIB_PATH=${OCCT_LIB_PATH}" && \
    echo "${OCCT_LIB_PATH}" > /tmp/occt_lib_path.txt

# ==========================================
# Stage 3: Build JavaScript Bindings
# ==========================================

WORKDIR /build/js-bindings

# Copy binding source (paths relative to build context which is wasm-build/)
COPY src/occt_embind_generated.cpp /build/js-bindings/
COPY CMakeLists.wasm.txt /build/js-bindings/CMakeLists.txt

# Configure and build bindings using discovered library path
RUN OCCT_LIB_PATH=$(cat /tmp/occt_lib_path.txt) && \
    echo "Using OCCT_LIB_PATH=${OCCT_LIB_PATH}" && \
    emcmake cmake . \
    -G Ninja \
    -DCMAKE_BUILD_TYPE=Release \
    -DOCCT_ROOT=/build/occt \
    -DOCCT_LIB_DIR="${OCCT_LIB_PATH}"

RUN emmake ninja -j$(nproc)

# ==========================================
# Stage 4: Export artifacts
# ==========================================

FROM scratch AS export

COPY --from=builder /build/js-bindings/occt.js /
COPY --from=builder /build/js-bindings/occt.wasm /
COPY --from=builder /build/js-bindings/occt.d.ts /

# For docker run to get files
FROM alpine:latest AS runtime
COPY --from=builder /build/js-bindings/occt.* /dist/
CMD ["cp", "-r", "/dist/", "/output/"]
