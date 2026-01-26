// Auto-generated Embind bindings from SWIG XML
// Do not edit manually

#include <emscripten/bind.h>

using namespace emscripten;

EMSCRIPTEN_BINDINGS(occt) {

    // Enum: TopAbs_ShapeEnum
    enum_<TopAbs_ShapeEnum>("TopAbs_ShapeEnum")
        .value("TopAbs_COMPOUND", TopAbs_COMPOUND)
        .value("TopAbs_SOLID", TopAbs_SOLID)
        .value("TopAbs_SHELL", TopAbs_SHELL)
        .value("TopAbs_FACE", TopAbs_FACE)
        .value("TopAbs_WIRE", TopAbs_WIRE)
        .value("TopAbs_EDGE", TopAbs_EDGE)
        .value("TopAbs_VERTEX", TopAbs_VERTEX);

    // Class: gp_Pnt
    class_<gp_Pnt>("gp_Pnt")
        .constructor<>()
        .constructor<>()
        .function("X", &gp_Pnt::X)
        .function("Y", &gp_Pnt::Y)
        .function("Z", &gp_Pnt::Z)
        .function("SetX", &gp_Pnt::SetX)
        .function("SetY", &gp_Pnt::SetY)
        .function("SetZ", &gp_Pnt::SetZ)
        ;

    // Class: gp_Vec
    class_<gp_Vec>("gp_Vec")
        .constructor<>()
        .constructor<>()
        .function("X", &gp_Vec::X)
        .function("Y", &gp_Vec::Y)
        .function("Z", &gp_Vec::Z)
        .function("Magnitude", &gp_Vec::Magnitude)
        ;

    // Class: TopoDS_Shape
    class_<TopoDS_Shape>("TopoDS_Shape")
        .constructor<>()
        .function("IsNull", &TopoDS_Shape::IsNull)
        .function("ShapeType", &TopoDS_Shape::ShapeType)
        ;
}
