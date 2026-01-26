/*
 * OpenCASCADE Embind Bindings for WebAssembly
 * This provides JavaScript bindings using Emscripten's Embind
 */

#include <emscripten/bind.h>

// Geometric Primitives
#include <gp_Pnt.hxx>
#include <gp_Vec.hxx>
#include <gp_Dir.hxx>
#include <gp_Ax1.hxx>
#include <gp_Ax2.hxx>
#include <gp_Ax3.hxx>
#include <gp_Trsf.hxx>
#include <gp_Pln.hxx>
#include <gp_XYZ.hxx>

// Topology
#include <TopoDS.hxx>
#include <TopoDS_Shape.hxx>
#include <TopoDS_Vertex.hxx>
#include <TopoDS_Edge.hxx>
#include <TopoDS_Wire.hxx>
#include <TopoDS_Face.hxx>
#include <TopoDS_Shell.hxx>
#include <TopoDS_Solid.hxx>
#include <TopoDS_Compound.hxx>
#include <TopAbs_ShapeEnum.hxx>

// Shape Construction
#include <BRepBuilderAPI_MakeVertex.hxx>
#include <BRepBuilderAPI_MakeEdge.hxx>
#include <BRepBuilderAPI_MakeWire.hxx>
#include <BRepBuilderAPI_MakeFace.hxx>
#include <BRepBuilderAPI_MakeShell.hxx>
#include <BRepBuilderAPI_MakeSolid.hxx>
#include <BRepBuilderAPI_Transform.hxx>

// Primitive Construction
#include <BRepPrimAPI_MakeBox.hxx>
#include <BRepPrimAPI_MakeCylinder.hxx>
#include <BRepPrimAPI_MakeCone.hxx>
#include <BRepPrimAPI_MakeSphere.hxx>
#include <BRepPrimAPI_MakeTorus.hxx>
#include <BRepPrimAPI_MakePrism.hxx>
#include <BRepPrimAPI_MakeRevol.hxx>

// Boolean Operations
#include <BRepAlgoAPI_Fuse.hxx>
#include <BRepAlgoAPI_Cut.hxx>
#include <BRepAlgoAPI_Common.hxx>
#include <BRepAlgoAPI_Section.hxx>

// Fillet and Chamfer
#include <BRepFilletAPI_MakeFillet.hxx>
#include <BRepFilletAPI_MakeChamfer.hxx>

// Offset
#include <BRepOffsetAPI_MakeThickSolid.hxx>
#include <BRepOffsetAPI_MakeOffsetShape.hxx>

// Mesh/Tessellation
#include <BRepMesh_IncrementalMesh.hxx>
#include <Poly_Triangulation.hxx>
#include <BRep_Tool.hxx>
#include <TopExp_Explorer.hxx>
#include <TopoDS.hxx>
#include <TopLoc_Location.hxx>

// Data Exchange
#include <STEPControl_Reader.hxx>
#include <STEPControl_Writer.hxx>
#include <IGESControl_Reader.hxx>
#include <IGESControl_Writer.hxx>
#include <StlAPI_Writer.hxx>

using namespace emscripten;

// Helper functions
gp_Pnt makePoint(double x, double y, double z) {
    return gp_Pnt(x, y, z);
}

gp_Vec makeVector(double x, double y, double z) {
    return gp_Vec(x, y, z);
}

gp_Dir makeDirection(double x, double y, double z) {
    return gp_Dir(x, y, z);
}

// Mesh extraction helper
struct TriangleMesh {
    std::vector<float> vertices;  // x,y,z,x,y,z,...
    std::vector<float> normals;   // nx,ny,nz,nx,ny,nz,...
    std::vector<int> indices;     // i,j,k,i,j,k,...
};

TriangleMesh extractMesh(const TopoDS_Shape& shape, double deflection = 0.1) {
    TriangleMesh mesh;

    // Perform tessellation
    BRepMesh_IncrementalMesh mesher(shape, deflection);

    // Extract triangles from each face
    TopExp_Explorer explorer(shape, TopAbs_FACE);
    int vertexOffset = 0;

    while (explorer.More()) {
        TopoDS_Face face = TopoDS::Face(explorer.Current());
        TopLoc_Location location;
        Handle(Poly_Triangulation) triangulation = BRep_Tool::Triangulation(face, location);

        if (!triangulation.IsNull()) {
            const gp_Trsf& trsf = location.Transformation();

            // Add vertices
            for (int i = 1; i <= triangulation->NbNodes(); i++) {
                gp_Pnt p = triangulation->Node(i);
                if (!location.IsIdentity()) {
                    p.Transform(trsf);
                }
                mesh.vertices.push_back(static_cast<float>(p.X()));
                mesh.vertices.push_back(static_cast<float>(p.Y()));
                mesh.vertices.push_back(static_cast<float>(p.Z()));
            }

            // Add normals if available
            if (triangulation->HasNormals()) {
                for (int i = 1; i <= triangulation->NbNodes(); i++) {
                    gp_Dir n = triangulation->Normal(i);
                    if (!location.IsIdentity()) {
                        n.Transform(trsf);
                    }
                    mesh.normals.push_back(static_cast<float>(n.X()));
                    mesh.normals.push_back(static_cast<float>(n.Y()));
                    mesh.normals.push_back(static_cast<float>(n.Z()));
                }
            }

            // Add triangles
            for (int i = 1; i <= triangulation->NbTriangles(); i++) {
                const Poly_Triangle& tri = triangulation->Triangle(i);
                int n1, n2, n3;
                tri.Get(n1, n2, n3);
                mesh.indices.push_back(vertexOffset + n1 - 1);
                mesh.indices.push_back(vertexOffset + n2 - 1);
                mesh.indices.push_back(vertexOffset + n3 - 1);
            }

            vertexOffset += triangulation->NbNodes();
        }

        explorer.Next();
    }

    return mesh;
}

// ============================================
// EMBIND DECLARATIONS
// ============================================

EMSCRIPTEN_BINDINGS(occt_gp) {
    // gp_XYZ
    class_<gp_XYZ>("gp_XYZ")
        .constructor<>()
        .constructor<double, double, double>()
        .function("X", &gp_XYZ::X)
        .function("Y", &gp_XYZ::Y)
        .function("Z", &gp_XYZ::Z)
        .function("SetX", &gp_XYZ::SetX)
        .function("SetY", &gp_XYZ::SetY)
        .function("SetZ", &gp_XYZ::SetZ)
        .function("Modulus", &gp_XYZ::Modulus)
        .function("Add", &gp_XYZ::Add)
        .function("Subtract", &gp_XYZ::Subtract)
        .function("Multiply", select_overload<void(double)>(&gp_XYZ::Multiply))
        .function("Divide", &gp_XYZ::Divide)
        .function("Dot", &gp_XYZ::Dot)
        .function("Normalize", &gp_XYZ::Normalize);

    // gp_Pnt
    class_<gp_Pnt>("gp_Pnt")
        .constructor<>()
        .constructor<double, double, double>()
        .constructor<const gp_XYZ&>()
        .function("X", &gp_Pnt::X)
        .function("Y", &gp_Pnt::Y)
        .function("Z", &gp_Pnt::Z)
        .function("SetX", &gp_Pnt::SetX)
        .function("SetY", &gp_Pnt::SetY)
        .function("SetZ", &gp_Pnt::SetZ)
        .function("SetCoord", select_overload<void(double, double, double)>(&gp_Pnt::SetCoord))
        .function("Distance", &gp_Pnt::Distance)
        .function("SquareDistance", &gp_Pnt::SquareDistance)
        .function("IsEqual", &gp_Pnt::IsEqual)
        .function("Transform", &gp_Pnt::Transform)
        .function("Transformed", &gp_Pnt::Transformed)
        .function("Translate", select_overload<void(const gp_Vec&)>(&gp_Pnt::Translate))
        .function("Translated", select_overload<gp_Pnt(const gp_Vec&) const>(&gp_Pnt::Translated));

    // gp_Vec
    class_<gp_Vec>("gp_Vec")
        .constructor<>()
        .constructor<double, double, double>()
        .constructor<const gp_Pnt&, const gp_Pnt&>()
        .function("X", &gp_Vec::X)
        .function("Y", &gp_Vec::Y)
        .function("Z", &gp_Vec::Z)
        .function("SetX", &gp_Vec::SetX)
        .function("SetY", &gp_Vec::SetY)
        .function("SetZ", &gp_Vec::SetZ)
        .function("Magnitude", &gp_Vec::Magnitude)
        .function("SquareMagnitude", &gp_Vec::SquareMagnitude)
        .function("Normalize", &gp_Vec::Normalize)
        .function("Normalized", &gp_Vec::Normalized)
        .function("Reverse", &gp_Vec::Reverse)
        .function("Reversed", &gp_Vec::Reversed)
        .function("Add", &gp_Vec::Add)
        .function("Added", &gp_Vec::Added)
        .function("Subtract", &gp_Vec::Subtract)
        .function("Subtracted", &gp_Vec::Subtracted)
        .function("Multiply", select_overload<void(double)>(&gp_Vec::Multiply))
        .function("Multiplied", select_overload<gp_Vec(double) const>(&gp_Vec::Multiplied))
        .function("Divide", &gp_Vec::Divide)
        .function("Divided", &gp_Vec::Divided)
        .function("Dot", &gp_Vec::Dot)
        .function("Cross", &gp_Vec::Cross)
        .function("Crossed", &gp_Vec::Crossed)
        .function("Angle", &gp_Vec::Angle);

    // gp_Dir
    class_<gp_Dir>("gp_Dir")
        .constructor<>()
        .constructor<double, double, double>()
        .constructor<const gp_Vec&>()
        .function("X", &gp_Dir::X)
        .function("Y", &gp_Dir::Y)
        .function("Z", &gp_Dir::Z)
        .function("SetX", &gp_Dir::SetX)
        .function("SetY", &gp_Dir::SetY)
        .function("SetZ", &gp_Dir::SetZ)
        .function("IsEqual", &gp_Dir::IsEqual)
        .function("IsNormal", &gp_Dir::IsNormal)
        .function("IsParallel", &gp_Dir::IsParallel)
        .function("Angle", &gp_Dir::Angle)
        .function("Dot", &gp_Dir::Dot)
        .function("Cross", &gp_Dir::Cross)
        .function("Crossed", &gp_Dir::Crossed)
        .function("Reverse", &gp_Dir::Reverse)
        .function("Reversed", &gp_Dir::Reversed);

    // gp_Ax1
    class_<gp_Ax1>("gp_Ax1")
        .constructor<>()
        .constructor<const gp_Pnt&, const gp_Dir&>()
        .function("Location", &gp_Ax1::Location)
        .function("Direction", &gp_Ax1::Direction)
        .function("SetLocation", &gp_Ax1::SetLocation)
        .function("SetDirection", &gp_Ax1::SetDirection)
        .function("Reverse", &gp_Ax1::Reverse)
        .function("Reversed", &gp_Ax1::Reversed);

    // gp_Ax2
    class_<gp_Ax2>("gp_Ax2")
        .constructor<>()
        .constructor<const gp_Pnt&, const gp_Dir&>()
        .constructor<const gp_Pnt&, const gp_Dir&, const gp_Dir&>()
        .function("Location", &gp_Ax2::Location)
        .function("Direction", &gp_Ax2::Direction)
        .function("XDirection", &gp_Ax2::XDirection)
        .function("YDirection", &gp_Ax2::YDirection)
        .function("SetLocation", &gp_Ax2::SetLocation)
        .function("SetDirection", &gp_Ax2::SetDirection);

    // gp_Trsf
    class_<gp_Trsf>("gp_Trsf")
        .constructor<>()
        .function("SetTranslation", select_overload<void(const gp_Vec&)>(&gp_Trsf::SetTranslation))
        .function("SetRotation", select_overload<void(const gp_Ax1&, double)>(&gp_Trsf::SetRotation))
        .function("SetScale", &gp_Trsf::SetScale)
        .function("SetMirror", select_overload<void(const gp_Pnt&)>(&gp_Trsf::SetMirror))
        .function("Invert", &gp_Trsf::Invert)
        .function("Inverted", &gp_Trsf::Inverted)
        .function("Multiply", &gp_Trsf::Multiply)
        .function("Multiplied", &gp_Trsf::Multiplied)
        .function("ScaleFactor", &gp_Trsf::ScaleFactor);

    // gp_Pln
    class_<gp_Pln>("gp_Pln")
        .constructor<>()
        .constructor<const gp_Pnt&, const gp_Dir&>()
        .constructor<double, double, double, double>()
        .function("Location", &gp_Pln::Location)
        .function("Axis", &gp_Pln::Axis)
        .function("Distance", select_overload<double(const gp_Pnt&) const>(&gp_Pln::Distance));

    // Helper functions
    function("makePoint", &makePoint);
    function("makeVector", &makeVector);
    function("makeDirection", &makeDirection);
}

EMSCRIPTEN_BINDINGS(occt_topology) {
    // TopAbs_ShapeEnum
    enum_<TopAbs_ShapeEnum>("TopAbs_ShapeEnum")
        .value("COMPOUND", TopAbs_COMPOUND)
        .value("COMPSOLID", TopAbs_COMPSOLID)
        .value("SOLID", TopAbs_SOLID)
        .value("SHELL", TopAbs_SHELL)
        .value("FACE", TopAbs_FACE)
        .value("WIRE", TopAbs_WIRE)
        .value("EDGE", TopAbs_EDGE)
        .value("VERTEX", TopAbs_VERTEX)
        .value("SHAPE", TopAbs_SHAPE);

    // TopoDS_Shape (base class)
    class_<TopoDS_Shape>("TopoDS_Shape")
        .constructor<>()
        .function("IsNull", &TopoDS_Shape::IsNull)
        .function("ShapeType", &TopoDS_Shape::ShapeType)
        .function("Orientation", select_overload<TopAbs_Orientation() const>(&TopoDS_Shape::Orientation))
        .function("NbChildren", &TopoDS_Shape::NbChildren);

    // Derived shape types
    class_<TopoDS_Vertex, base<TopoDS_Shape>>("TopoDS_Vertex")
        .constructor<>();

    class_<TopoDS_Edge, base<TopoDS_Shape>>("TopoDS_Edge")
        .constructor<>();

    class_<TopoDS_Wire, base<TopoDS_Shape>>("TopoDS_Wire")
        .constructor<>();

    class_<TopoDS_Face, base<TopoDS_Shape>>("TopoDS_Face")
        .constructor<>();

    class_<TopoDS_Shell, base<TopoDS_Shape>>("TopoDS_Shell")
        .constructor<>();

    class_<TopoDS_Solid, base<TopoDS_Shape>>("TopoDS_Solid")
        .constructor<>();

    class_<TopoDS_Compound, base<TopoDS_Shape>>("TopoDS_Compound")
        .constructor<>();
}

EMSCRIPTEN_BINDINGS(occt_primitives) {
    // BRepPrimAPI_MakeBox
    // Note: Embind can't distinguish constructors by type, only by param count
    // Removed duplicates with same param count
    // Using lambdas for inherited methods that don't bind directly
    class_<BRepPrimAPI_MakeBox>("BRepPrimAPI_MakeBox")
        .constructor<double, double, double>()                    // (dx, dy, dz) - 3 params
        .constructor<const gp_Pnt&, const gp_Pnt&>()             // (p1, p2) - 2 params
        .function("Shape", optional_override([](BRepPrimAPI_MakeBox& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeBox::Solid)
        .function("Shell", &BRepPrimAPI_MakeBox::Shell);

    // BRepPrimAPI_MakeCylinder
    class_<BRepPrimAPI_MakeCylinder>("BRepPrimAPI_MakeCylinder")
        .constructor<double, double>()                            // (r, h) - 2 params
        .constructor<double, double, double>()                    // (r, h, angle) - 3 params
        .function("Shape", optional_override([](BRepPrimAPI_MakeCylinder& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeCylinder::Solid);

    // BRepPrimAPI_MakeSphere
    class_<BRepPrimAPI_MakeSphere>("BRepPrimAPI_MakeSphere")
        .constructor<double>()                                    // (r) - 1 param
        .constructor<const gp_Pnt&, double>()                    // (center, r) - 2 params
        .function("Shape", optional_override([](BRepPrimAPI_MakeSphere& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeSphere::Solid);

    // BRepPrimAPI_MakeCone
    class_<BRepPrimAPI_MakeCone>("BRepPrimAPI_MakeCone")
        .constructor<double, double, double>()
        .constructor<const gp_Ax2&, double, double, double>()
        .function("Shape", optional_override([](BRepPrimAPI_MakeCone& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeCone::Solid);

    // BRepPrimAPI_MakeTorus
    class_<BRepPrimAPI_MakeTorus>("BRepPrimAPI_MakeTorus")
        .constructor<double, double>()
        .constructor<const gp_Ax2&, double, double>()
        .function("Shape", optional_override([](BRepPrimAPI_MakeTorus& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeTorus::Solid);
}

EMSCRIPTEN_BINDINGS(occt_booleans) {
    // BRepAlgoAPI_Fuse (Union)
    class_<BRepAlgoAPI_Fuse>("BRepAlgoAPI_Fuse")
        .constructor<const TopoDS_Shape&, const TopoDS_Shape&>()
        .function("Shape", optional_override([](BRepAlgoAPI_Fuse& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepAlgoAPI_Fuse& self) { return self.IsDone(); }));

    // BRepAlgoAPI_Cut (Difference)
    class_<BRepAlgoAPI_Cut>("BRepAlgoAPI_Cut")
        .constructor<const TopoDS_Shape&, const TopoDS_Shape&>()
        .function("Shape", optional_override([](BRepAlgoAPI_Cut& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepAlgoAPI_Cut& self) { return self.IsDone(); }));

    // BRepAlgoAPI_Common (Intersection)
    class_<BRepAlgoAPI_Common>("BRepAlgoAPI_Common")
        .constructor<const TopoDS_Shape&, const TopoDS_Shape&>()
        .function("Shape", optional_override([](BRepAlgoAPI_Common& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepAlgoAPI_Common& self) { return self.IsDone(); }));
}

EMSCRIPTEN_BINDINGS(occt_transform) {
    // BRepBuilderAPI_Transform
    class_<BRepBuilderAPI_Transform>("BRepBuilderAPI_Transform")
        .constructor<const TopoDS_Shape&, const gp_Trsf&>()
        .constructor<const TopoDS_Shape&, const gp_Trsf&, bool>()
        .function("Shape", optional_override([](BRepBuilderAPI_Transform& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepBuilderAPI_Transform& self) { return self.IsDone(); }));
}

EMSCRIPTEN_BINDINGS(occt_mesh) {
    // TriangleMesh struct for mesh extraction
    value_object<TriangleMesh>("TriangleMesh")
        .field("vertices", &TriangleMesh::vertices)
        .field("normals", &TriangleMesh::normals)
        .field("indices", &TriangleMesh::indices);

    // Register vector types
    register_vector<float>("VectorFloat");
    register_vector<int>("VectorInt");

    // Mesh extraction function
    function("extractMesh", &extractMesh);

    // BRepMesh_IncrementalMesh
    // Note: Perform() is overloaded - but constructors already trigger meshing
    class_<BRepMesh_IncrementalMesh>("BRepMesh_IncrementalMesh")
        .constructor<const TopoDS_Shape&, double>()
        .constructor<const TopoDS_Shape&, double, bool>()
        .function("IsDone", optional_override([](BRepMesh_IncrementalMesh& self) { return self.IsDone(); }));
}
