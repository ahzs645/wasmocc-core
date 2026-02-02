/*
 * OpenCASCADE Embind Bindings for WebAssembly
 * This provides JavaScript bindings using Emscripten's Embind
 *
 * Includes high-level helpers for STEP/BRep/STL data exchange
 * that work with strings (for browser use without real filesystem).
 */

#include <emscripten/bind.h>

#include <sstream>
#include <fstream>
#include <string>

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
#include <TopoDS_Builder.hxx>
#include <TopAbs_ShapeEnum.hxx>
#include <TopExp_Explorer.hxx>
#include <TopLoc_Location.hxx>

// Shape Construction
#include <BRepBuilderAPI_MakeVertex.hxx>
#include <BRepBuilderAPI_MakeEdge.hxx>
#include <BRepBuilderAPI_MakeWire.hxx>
#include <BRepBuilderAPI_MakeFace.hxx>
#include <BRepBuilderAPI_MakeShell.hxx>
#include <BRepBuilderAPI_MakeSolid.hxx>
#include <BRepBuilderAPI_Transform.hxx>
#include <BRepBuilderAPI_Sewing.hxx>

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

// Data Exchange - STEP
#include <STEPControl_Reader.hxx>
#include <STEPControl_Writer.hxx>
#include <STEPControl_StepModelType.hxx>
#include <Interface_Static.hxx>

// Data Exchange - IGES
#include <IGESControl_Reader.hxx>
#include <IGESControl_Writer.hxx>

// Data Exchange - STL
#include <StlAPI_Writer.hxx>

// BRep file I/O
#include <BRepTools.hxx>
#include <BRep_Builder.hxx>

using namespace emscripten;

// ============================================
// HELPER FUNCTIONS
// ============================================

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
// DATA EXCHANGE HELPER FUNCTIONS
// These work with strings so they can be used
// directly from JavaScript in the browser.
// ============================================

/**
 * Write a TopoDS_Shape to STEP format, returning the file content as a string.
 *
 * @param shape The shape to export
 * @param schema STEP application protocol: "AP203", "AP214IS", or "AP242DIS"
 * @return STEP file content as string, or empty string on failure
 */
std::string writeSTEP(const TopoDS_Shape& shape, const std::string& schema) {
    if (shape.IsNull()) {
        return "";
    }

    STEPControl_Writer writer;

    // Set the application protocol schema
    Interface_Static::SetCVal("write.step.schema", schema.c_str());

    // Transfer the shape to the writer
    IFSelect_ReturnStatus status = writer.Transfer(shape, STEPControl_AsIs);
    if (status != IFSelect_RetDone) {
        return "";
    }

    // Write to a string stream
    std::ostringstream oss;
    IFSelect_ReturnStatus writeStatus = writer.WriteStream(oss);
    if (writeStatus != IFSelect_RetDone) {
        return "";
    }

    return oss.str();
}

/**
 * Read a STEP file from a string and return the shape.
 *
 * @param stepData The STEP file content as a string
 * @return The imported TopoDS_Shape (check IsNull() for failure)
 */
TopoDS_Shape readSTEP(const std::string& stepData) {
    TopoDS_Shape result;

    if (stepData.empty()) {
        return result;
    }

    // Write data to Emscripten's virtual filesystem
    const std::string tmpfile = "/tmp/_wasm_input.step";
    {
        std::ofstream ofs(tmpfile);
        if (!ofs.is_open()) {
            return result;
        }
        ofs << stepData;
        ofs.close();
    }

    STEPControl_Reader reader;
    IFSelect_ReturnStatus status = reader.ReadFile(tmpfile.c_str());
    if (status != IFSelect_RetDone) {
        std::remove(tmpfile.c_str());
        return result;
    }

    reader.TransferRoots();
    result = reader.OneShape();

    // Clean up temp file
    std::remove(tmpfile.c_str());

    return result;
}

/**
 * Write a TopoDS_Shape to BRep format string.
 *
 * @param shape The shape to export
 * @return BRep file content as string, or empty string on failure
 */
std::string writeBRep(const TopoDS_Shape& shape) {
    if (shape.IsNull()) {
        return "";
    }

    std::ostringstream oss;
    BRepTools::Write(shape, oss);
    return oss.str();
}

/**
 * Read a BRep shape from a string.
 *
 * @param brepData The BRep file content as a string
 * @return The imported TopoDS_Shape (check IsNull() for failure)
 */
TopoDS_Shape readBRep(const std::string& brepData) {
    TopoDS_Shape shape;

    if (brepData.empty()) {
        return shape;
    }

    BRep_Builder builder;
    std::istringstream iss(brepData);
    BRepTools::Read(shape, iss, builder);

    return shape;
}

/**
 * Write a TopoDS_Shape to STL format string.
 *
 * @param shape The shape to export
 * @param linearDeflection Mesh precision (smaller = finer mesh, default 0.1)
 * @param isASCII True for ASCII STL, false for binary
 * @return STL file content as string, or empty string on failure
 */
std::string writeSTL(const TopoDS_Shape& shape, double linearDeflection, bool isASCII) {
    if (shape.IsNull()) {
        return "";
    }

    // Tessellate the shape first
    BRepMesh_IncrementalMesh mesher(shape, linearDeflection);
    if (!mesher.IsDone()) {
        return "";
    }

    // Write to virtual filesystem, then read back
    const std::string tmpfile = "/tmp/_wasm_output.stl";
    StlAPI_Writer stlWriter;
    stlWriter.ASCIIMode() = isASCII;
    Standard_Boolean ok = stlWriter.Write(shape, tmpfile.c_str());
    if (!ok) {
        return "";
    }

    // Read the file back into a string
    std::ifstream ifs(tmpfile, std::ios::binary);
    if (!ifs.is_open()) {
        return "";
    }
    std::string content((std::istreambuf_iterator<char>(ifs)),
                         std::istreambuf_iterator<char>());
    ifs.close();
    std::remove(tmpfile.c_str());

    return content;
}

/**
 * Read an IGES file from a string and return the shape.
 *
 * @param igesData The IGES file content as a string
 * @return The imported TopoDS_Shape (check IsNull() for failure)
 */
TopoDS_Shape readIGES(const std::string& igesData) {
    TopoDS_Shape result;

    if (igesData.empty()) {
        return result;
    }

    // Write data to virtual filesystem
    const std::string tmpfile = "/tmp/_wasm_input.iges";
    {
        std::ofstream ofs(tmpfile);
        if (!ofs.is_open()) {
            return result;
        }
        ofs << igesData;
        ofs.close();
    }

    IGESControl_Reader reader;
    IFSelect_ReturnStatus status = reader.ReadFile(tmpfile.c_str());
    if (status != IFSelect_RetDone) {
        std::remove(tmpfile.c_str());
        return result;
    }

    reader.TransferRoots();
    result = reader.OneShape();

    std::remove(tmpfile.c_str());
    return result;
}

/**
 * Write a TopoDS_Shape to IGES format string.
 *
 * @param shape The shape to export
 * @return IGES file content as string, or empty string on failure
 */
std::string writeIGES(const TopoDS_Shape& shape) {
    if (shape.IsNull()) {
        return "";
    }

    const std::string tmpfile = "/tmp/_wasm_output.iges";

    IGESControl_Writer writer;
    writer.AddShape(shape);
    writer.ComputeModel();
    Standard_Boolean ok = writer.Write(tmpfile.c_str());
    if (!ok) {
        return "";
    }

    std::ifstream ifs(tmpfile);
    if (!ifs.is_open()) {
        return "";
    }
    std::string content((std::istreambuf_iterator<char>(ifs)),
                         std::istreambuf_iterator<char>());
    ifs.close();
    std::remove(tmpfile.c_str());

    return content;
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

    // gp_Ax3
    class_<gp_Ax3>("gp_Ax3")
        .constructor<>()
        .constructor<const gp_Pnt&, const gp_Dir&>()
        .constructor<const gp_Pnt&, const gp_Dir&, const gp_Dir&>()
        .function("Ax2", &gp_Ax3::Ax2)
        .function("Location", &gp_Ax3::Location)
        .function("Direction", &gp_Ax3::Direction)
        .function("XDirection", &gp_Ax3::XDirection)
        .function("YDirection", &gp_Ax3::YDirection);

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

    // TopAbs_Orientation
    enum_<TopAbs_Orientation>("TopAbs_Orientation")
        .value("FORWARD", TopAbs_FORWARD)
        .value("REVERSED", TopAbs_REVERSED)
        .value("INTERNAL", TopAbs_INTERNAL)
        .value("EXTERNAL", TopAbs_EXTERNAL);

    // TopoDS_Shape (base class)
    class_<TopoDS_Shape>("TopoDS_Shape")
        .constructor<>()
        .function("IsNull", &TopoDS_Shape::IsNull)
        .function("ShapeType", &TopoDS_Shape::ShapeType)
        .function("Orientation", select_overload<TopAbs_Orientation() const>(&TopoDS_Shape::Orientation))
        .function("NbChildren", &TopoDS_Shape::NbChildren)
        .function("Reversed", &TopoDS_Shape::Reversed)
        .function("Complemented", &TopoDS_Shape::Complemented);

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

    // TopoDS_Builder
    class_<TopoDS_Builder>("TopoDS_Builder")
        .constructor<>()
        .function("MakeCompound", optional_override([](TopoDS_Builder& self, TopoDS_Compound& c) { self.MakeCompound(c); }))
        .function("Add", optional_override([](TopoDS_Builder& self, TopoDS_Shape& s, const TopoDS_Shape& c) { self.Add(s, c); }));

    // TopExp_Explorer - for iterating over sub-shapes
    class_<TopExp_Explorer>("TopExp_Explorer")
        .constructor<>()
        .constructor<const TopoDS_Shape&, TopAbs_ShapeEnum>()
        .constructor<const TopoDS_Shape&, TopAbs_ShapeEnum, TopAbs_ShapeEnum>()
        .function("More", &TopExp_Explorer::More)
        .function("Next", &TopExp_Explorer::Next)
        .function("Current", &TopExp_Explorer::Current)
        .function("Value", &TopExp_Explorer::Value)
        .function("Depth", &TopExp_Explorer::Depth)
        .function("ReInit", &TopExp_Explorer::ReInit);
}

EMSCRIPTEN_BINDINGS(occt_primitives) {
    // BRepPrimAPI_MakeBox
    class_<BRepPrimAPI_MakeBox>("BRepPrimAPI_MakeBox")
        .constructor<double, double, double>()
        .constructor<const gp_Pnt&, const gp_Pnt&>()
        .function("Shape", optional_override([](BRepPrimAPI_MakeBox& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeBox::Solid)
        .function("Shell", &BRepPrimAPI_MakeBox::Shell);

    // BRepPrimAPI_MakeCylinder
    class_<BRepPrimAPI_MakeCylinder>("BRepPrimAPI_MakeCylinder")
        .constructor<double, double>()
        .constructor<double, double, double>()
        .function("Shape", optional_override([](BRepPrimAPI_MakeCylinder& self) { return self.Shape(); }))
        .function("Solid", &BRepPrimAPI_MakeCylinder::Solid);

    // BRepPrimAPI_MakeSphere
    class_<BRepPrimAPI_MakeSphere>("BRepPrimAPI_MakeSphere")
        .constructor<double>()
        .constructor<const gp_Pnt&, double>()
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

    // BRepPrimAPI_MakePrism
    class_<BRepPrimAPI_MakePrism>("BRepPrimAPI_MakePrism")
        .constructor<const TopoDS_Shape&, const gp_Vec&>()
        .constructor<const TopoDS_Shape&, const gp_Vec&, bool>()
        .function("Shape", optional_override([](BRepPrimAPI_MakePrism& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepPrimAPI_MakePrism& self) { return self.IsDone(); }));

    // BRepPrimAPI_MakeRevol
    class_<BRepPrimAPI_MakeRevol>("BRepPrimAPI_MakeRevol")
        .constructor<const TopoDS_Shape&, const gp_Ax1&>()
        .constructor<const TopoDS_Shape&, const gp_Ax1&, double>()
        .function("Shape", optional_override([](BRepPrimAPI_MakeRevol& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepPrimAPI_MakeRevol& self) { return self.IsDone(); }));
}

EMSCRIPTEN_BINDINGS(occt_construction) {
    // BRepBuilderAPI_MakeEdge
    class_<BRepBuilderAPI_MakeEdge>("BRepBuilderAPI_MakeEdge")
        .constructor<const gp_Pnt&, const gp_Pnt&>()
        .function("Edge", &BRepBuilderAPI_MakeEdge::Edge)
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeEdge& self) { return self.IsDone(); }));

    // BRepBuilderAPI_MakeWire
    class_<BRepBuilderAPI_MakeWire>("BRepBuilderAPI_MakeWire")
        .constructor<>()
        .constructor<const TopoDS_Edge&>()
        .function("Add", select_overload<void(const TopoDS_Edge&)>(&BRepBuilderAPI_MakeWire::Add))
        .function("AddWire", select_overload<void(const TopoDS_Wire&)>(&BRepBuilderAPI_MakeWire::Add))
        .function("Wire", &BRepBuilderAPI_MakeWire::Wire)
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeWire& self) { return self.IsDone(); }));

    // BRepBuilderAPI_MakeFace
    class_<BRepBuilderAPI_MakeFace>("BRepBuilderAPI_MakeFace")
        .constructor<const TopoDS_Wire&>()
        .constructor<const gp_Pln&, const TopoDS_Wire&>()
        .function("Face", &BRepBuilderAPI_MakeFace::Face)
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeFace& self) { return self.IsDone(); }));

    // BRepBuilderAPI_Sewing
    class_<BRepBuilderAPI_Sewing>("BRepBuilderAPI_Sewing")
        .constructor<>()
        .constructor<double>()
        .function("Add", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Shape& shape) { self.Add(shape); }))
        .function("Perform", optional_override([](BRepBuilderAPI_Sewing& self) { self.Perform(); }))
        .function("SewedShape", optional_override([](BRepBuilderAPI_Sewing& self) { return self.SewedShape(); }))
        .function("NbFreeEdges", optional_override([](BRepBuilderAPI_Sewing& self) { return self.NbFreeEdges(); }))
        .function("NbMultipleEdges", optional_override([](BRepBuilderAPI_Sewing& self) { return self.NbMultipleEdges(); }));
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

    // BRepAlgoAPI_Section
    class_<BRepAlgoAPI_Section>("BRepAlgoAPI_Section")
        .constructor<const TopoDS_Shape&, const TopoDS_Shape&>()
        .function("Shape", optional_override([](BRepAlgoAPI_Section& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepAlgoAPI_Section& self) { return self.IsDone(); }));
}

EMSCRIPTEN_BINDINGS(occt_fillet) {
    // BRepFilletAPI_MakeFillet
    class_<BRepFilletAPI_MakeFillet>("BRepFilletAPI_MakeFillet")
        .constructor<const TopoDS_Shape&>()
        .function("Add", select_overload<void(const Standard_Real, const TopoDS_Edge&)>(&BRepFilletAPI_MakeFillet::Add))
        .function("Shape", optional_override([](BRepFilletAPI_MakeFillet& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepFilletAPI_MakeFillet& self) { return self.IsDone(); }))
        .function("NbSurf", optional_override([](BRepFilletAPI_MakeFillet& self, int ic) { return self.NbSurf(ic); }));

    // BRepFilletAPI_MakeChamfer
    class_<BRepFilletAPI_MakeChamfer>("BRepFilletAPI_MakeChamfer")
        .constructor<const TopoDS_Shape&>()
        .function("Add", select_overload<void(const Standard_Real, const TopoDS_Edge&)>(&BRepFilletAPI_MakeChamfer::Add))
        .function("Shape", optional_override([](BRepFilletAPI_MakeChamfer& self) { return self.Shape(); }))
        .function("IsDone", optional_override([](BRepFilletAPI_MakeChamfer& self) { return self.IsDone(); }));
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

    // Mesh extraction functions (with and without deflection parameter)
    function("extractMesh", optional_override([](const TopoDS_Shape& shape, double deflection) {
        return extractMesh(shape, deflection);
    }));
    function("extractMeshDefault", optional_override([](const TopoDS_Shape& shape) {
        return extractMesh(shape, 0.1);
    }));

    // BRepMesh_IncrementalMesh
    class_<BRepMesh_IncrementalMesh>("BRepMesh_IncrementalMesh")
        .constructor<const TopoDS_Shape&, double>()
        .constructor<const TopoDS_Shape&, double, bool>()
        .function("IsDone", optional_override([](BRepMesh_IncrementalMesh& self) { return self.IsDone(); }));
}

EMSCRIPTEN_BINDINGS(occt_dataexchange) {
    // STEPControl_StepModelType enum
    enum_<STEPControl_StepModelType>("STEPControl_StepModelType")
        .value("AsIs", STEPControl_AsIs)
        .value("ManifoldSolidBrep", STEPControl_ManifoldSolidBrep)
        .value("BrepWithVoids", STEPControl_BrepWithVoids)
        .value("FacetedBrep", STEPControl_FacetedBrep)
        .value("FacetedBrepAndBrepWithVoids", STEPControl_FacetedBrepAndBrepWithVoids)
        .value("ShellBasedSurfaceModel", STEPControl_ShellBasedSurfaceModel)
        .value("GeometricCurveSet", STEPControl_GeometricCurveSet)
        .value("Hybrid", STEPControl_Hybrid);

    // IFSelect_ReturnStatus enum (used by STEP reader/writer)
    enum_<IFSelect_ReturnStatus>("IFSelect_ReturnStatus")
        .value("RetVoid", IFSelect_RetVoid)
        .value("RetDone", IFSelect_RetDone)
        .value("RetError", IFSelect_RetError)
        .value("RetFail", IFSelect_RetFail)
        .value("RetStop", IFSelect_RetStop);

    // STEPControl_Writer - low-level API
    class_<STEPControl_Writer>("STEPControl_Writer")
        .constructor<>()
        .function("Transfer", optional_override([](STEPControl_Writer& self, const TopoDS_Shape& shape, STEPControl_StepModelType mode) {
            return self.Transfer(shape, mode);
        }))
        .function("Write", optional_override([](STEPControl_Writer& self, const std::string& filename) {
            return self.Write(filename.c_str());
        }))
        .function("WriteStream", optional_override([](STEPControl_Writer& self) -> std::string {
            std::ostringstream oss;
            IFSelect_ReturnStatus status = self.WriteStream(oss);
            if (status != IFSelect_RetDone) return "";
            return oss.str();
        }));

    // STEPControl_Reader - low-level API
    class_<STEPControl_Reader>("STEPControl_Reader")
        .constructor<>()
        .function("ReadFile", optional_override([](STEPControl_Reader& self, const std::string& filename) {
            return self.ReadFile(filename.c_str());
        }))
        .function("NbRootsForTransfer", optional_override([](STEPControl_Reader& self) {
            return self.NbRootsForTransfer();
        }))
        .function("TransferRoot", optional_override([](STEPControl_Reader& self, int num) {
            return self.TransferRoot(num);
        }))
        .function("TransferRoots", optional_override([](STEPControl_Reader& self) {
            return self.TransferRoots();
        }))
        .function("OneShape", optional_override([](STEPControl_Reader& self) {
            return self.OneShape();
        }));

    // IGESControl_Reader - low-level API
    class_<IGESControl_Reader>("IGESControl_Reader")
        .constructor<>()
        .function("ReadFile", optional_override([](IGESControl_Reader& self, const std::string& filename) {
            return self.ReadFile(filename.c_str());
        }))
        .function("NbRootsForTransfer", optional_override([](IGESControl_Reader& self) {
            return self.NbRootsForTransfer();
        }))
        .function("TransferRoots", optional_override([](IGESControl_Reader& self) {
            return self.TransferRoots();
        }))
        .function("OneShape", optional_override([](IGESControl_Reader& self) {
            return self.OneShape();
        }));

    // IGESControl_Writer - low-level API
    class_<IGESControl_Writer>("IGESControl_Writer")
        .constructor<>()
        .function("AddShape", optional_override([](IGESControl_Writer& self, const TopoDS_Shape& shape) {
            return self.AddShape(shape);
        }))
        .function("ComputeModel", optional_override([](IGESControl_Writer& self) { self.ComputeModel(); }))
        .function("Write", optional_override([](IGESControl_Writer& self, const std::string& filename) {
            return self.Write(filename.c_str());
        }));

    // StlAPI_Writer - low-level API
    class_<StlAPI_Writer>("StlAPI_Writer")
        .constructor<>()
        .function("SetASCIIMode", optional_override([](StlAPI_Writer& self, bool mode) {
            self.ASCIIMode() = mode;
        }))
        .function("Write", optional_override([](StlAPI_Writer& self, const TopoDS_Shape& shape, const std::string& filename) {
            return self.Write(shape, filename.c_str());
        }));

    // Interface_Static - for setting STEP configuration
    class_<Interface_Static>("Interface_Static")
        .class_function("SetCVal", optional_override([](const std::string& name, const std::string& val) {
            return Interface_Static::SetCVal(name.c_str(), val.c_str());
        }))
        .class_function("SetIVal", optional_override([](const std::string& name, int val) {
            return Interface_Static::SetIVal(name.c_str(), val);
        }))
        .class_function("SetRVal", optional_override([](const std::string& name, double val) {
            return Interface_Static::SetRVal(name.c_str(), val);
        }));

    // -----------------------------------------------
    // HIGH-LEVEL HELPER FUNCTIONS
    // These return strings so they work from JS
    // without needing filesystem access.
    // -----------------------------------------------

    // STEP
    function("writeSTEP", &writeSTEP);
    function("readSTEP", &readSTEP);

    // BRep
    function("writeBRep", &writeBRep);
    function("readBRep", &readBRep);

    // STL
    function("writeSTL", &writeSTL);

    // IGES
    function("readIGES", &readIGES);
    function("writeIGES", &writeIGES);
}
