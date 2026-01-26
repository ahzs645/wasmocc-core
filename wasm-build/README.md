# OpenCASCADE.js - WASM CAD Kernel

This directory contains the build configuration for compiling OpenCASCADE to WebAssembly with JavaScript bindings.

## Quick Start

### Build with Depot.dev

```bash
# Install depot CLI
brew install depot/tap/depot

# Login to depot
depot login

# Build (uses depot's fast build infrastructure)
cd wasm-build
depot build -t occt-wasm --output type=local,dest=./dist .
```

### Build Locally with Docker

```bash
cd wasm-build

# Build the image
docker build -t occt-wasm .

# Extract the artifacts
docker run --rm -v $(pwd)/dist:/output occt-wasm
```

## Output Files

After building, you'll have:

- `dist/occt.js` - JavaScript module (ES module)
- `dist/occt.wasm` - WebAssembly binary
- `dist/occt.d.ts` - TypeScript declarations

## Usage

### Browser (ES Module)

```html
<script type="module">
import createOCCT from './occt.js';

const occt = await createOCCT();

// Create a box
const box = new occt.BRepPrimAPI_MakeBox(10, 20, 30);
const shape = box.Shape();

// Create a sphere
const sphere = new occt.BRepPrimAPI_MakeSphere(5);

// Boolean union
const fuse = new occt.BRepAlgoAPI_Fuse(shape, sphere.Shape());
const result = fuse.Shape();

// Extract mesh for rendering
const mesh = occt.extractMesh(result, 0.1);
console.log('Vertices:', mesh.vertices.length / 3);
console.log('Triangles:', mesh.indices.length / 3);
</script>
```

### Node.js

```javascript
const createOCCT = require('./occt.js');

async function main() {
    const occt = await createOCCT();

    // Create geometry
    const box = new occt.BRepPrimAPI_MakeBox(100, 100, 100);
    const cylinder = new occt.BRepPrimAPI_MakeCylinder(30, 150);

    // Boolean cut
    const cut = new occt.BRepAlgoAPI_Cut(box.Shape(), cylinder.Shape());
    console.log('Boolean operation done:', cut.IsDone());
}

main();
```

### TypeScript

```typescript
import createOCCT, { OCCTModule, gp_Pnt, TopoDS_Shape } from './occt';

async function main(): Promise<void> {
    const occt: OCCTModule = await createOCCT();

    // Create a point
    const p1 = new occt.gp_Pnt(0, 0, 0);
    const p2 = new occt.gp_Pnt(10, 20, 30);

    console.log('Distance:', p1.Distance(p2));

    // Create a box at point
    const box = new occt.BRepPrimAPI_MakeBox(p1, 50, 50, 50);
    const shape: TopoDS_Shape = box.Shape();
}

main();
```

## API Reference

### Geometric Primitives (gp module)

- `gp_Pnt` - 3D Point
- `gp_Vec` - 3D Vector
- `gp_Dir` - 3D Direction (unit vector)
- `gp_Ax1` - Axis (point + direction)
- `gp_Ax2` - Coordinate system
- `gp_Trsf` - Transformation (translate, rotate, scale, mirror)
- `gp_Pln` - Plane

### Topology (TopoDS module)

- `TopoDS_Shape` - Base shape class
- `TopoDS_Vertex` - Point in topology
- `TopoDS_Edge` - Curve segment
- `TopoDS_Wire` - Connected edges
- `TopoDS_Face` - Surface bounded by wires
- `TopoDS_Shell` - Connected faces
- `TopoDS_Solid` - Closed shell
- `TopoDS_Compound` - Collection of shapes

### Primitive Construction (BRepPrimAPI)

- `BRepPrimAPI_MakeBox` - Create box/cuboid
- `BRepPrimAPI_MakeCylinder` - Create cylinder
- `BRepPrimAPI_MakeSphere` - Create sphere
- `BRepPrimAPI_MakeCone` - Create cone
- `BRepPrimAPI_MakeTorus` - Create torus

### Boolean Operations (BRepAlgoAPI)

- `BRepAlgoAPI_Fuse` - Union of shapes
- `BRepAlgoAPI_Cut` - Difference of shapes
- `BRepAlgoAPI_Common` - Intersection of shapes

### Transformation

- `BRepBuilderAPI_Transform` - Apply transformation to shape

### Mesh Extraction

- `extractMesh(shape, deflection)` - Convert shape to triangle mesh
- `BRepMesh_IncrementalMesh` - Tessellation control

## Build Configuration

The build compiles these OpenCASCADE modules:

- **FoundationClasses** - Core types, math, collections
- **ModelingData** - Geometry and topology data structures
- **ModelingAlgorithms** - Boolean ops, fillets, offsets
- **DataExchange** - STEP, IGES, STL (partial)

Excluded to reduce size:
- **Visualization** - OpenGL viewer (not needed for headless)
- **ApplicationFramework** - OCAF document framework
- **Draw** - Tcl/Tk test harness

## Extending the Bindings

To add more OCCT classes, edit `src/occt_embind.cpp`:

```cpp
#include <BRepFilletAPI_MakeFillet.hxx>

EMSCRIPTEN_BINDINGS(occt_fillet) {
    class_<BRepFilletAPI_MakeFillet>("BRepFilletAPI_MakeFillet")
        .constructor<const TopoDS_Shape&>()
        .function("Add", select_overload<void(double, const TopoDS_Edge&)>(&BRepFilletAPI_MakeFillet::Add))
        .function("Shape", &BRepFilletAPI_MakeFillet::Shape);
}
```

Then rebuild the Docker image.

## Performance Notes

- Initial WASM load: ~20-50MB (depends on which modules are included)
- First shape creation may be slow due to JIT compilation
- Boolean operations on complex geometry can be computationally expensive
- Use `extractMesh()` with appropriate deflection for rendering (smaller = more triangles)

## License

OpenCASCADE is licensed under LGPL 2.1.
These bindings follow the same license as pythonocc-core (LGPL 3).
