// Auto-generated Embind bindings from SWIG .i files
// Do not edit manually

#include <emscripten/bind.h>

// OCCT Headers
#include <BOPAlgo_PaveFiller.hxx>
#include <BRepAlgoAPI_BooleanOperation.hxx>
#include <BRepAlgoAPI_BuilderAlgo.hxx>
#include <BRepAlgoAPI_Check.hxx>
#include <BRepAlgoAPI_Common.hxx>
#include <BRepAlgoAPI_Cut.hxx>
#include <BRepAlgoAPI_Defeaturing.hxx>
#include <BRepAlgoAPI_Fuse.hxx>
#include <BRepAlgoAPI_Section.hxx>
#include <BRepAlgoAPI_Splitter.hxx>
#include <BRepBuilderAPI.hxx>
#include <BRepBuilderAPI_Command.hxx>
#include <BRepBuilderAPI_Copy.hxx>
#include <BRepBuilderAPI_FastSewing.hxx>
#include <BRepBuilderAPI_FindPlane.hxx>
#include <BRepBuilderAPI_GTransform.hxx>
#include <BRepBuilderAPI_MakeEdge.hxx>
#include <BRepBuilderAPI_MakeEdge2d.hxx>
#include <BRepBuilderAPI_MakeFace.hxx>
#include <BRepBuilderAPI_MakePolygon.hxx>
#include <BRepBuilderAPI_MakeShape.hxx>
#include <BRepBuilderAPI_MakeShapeOnMesh.hxx>
#include <BRepBuilderAPI_MakeShell.hxx>
#include <BRepBuilderAPI_MakeSolid.hxx>
#include <BRepBuilderAPI_MakeVertex.hxx>
#include <BRepBuilderAPI_MakeWire.hxx>
#include <BRepBuilderAPI_ModifyShape.hxx>
#include <BRepBuilderAPI_NurbsConvert.hxx>
#include <BRepBuilderAPI_Sewing.hxx>
#include <BRepBuilderAPI_Transform.hxx>
#include <BRepMesh_DegreeOfFreedom.hxx>
#include <BRepMesh_FactoryError.hxx>
#include <BRepMesh_IncrementalMesh.hxx>
#include <BRepPrimAPI_MakeBox.hxx>
#include <BRepPrimAPI_MakeCone.hxx>
#include <BRepPrimAPI_MakeCylinder.hxx>
#include <BRepPrimAPI_MakeHalfSpace.hxx>
#include <BRepPrimAPI_MakeOneAxis.hxx>
#include <BRepPrimAPI_MakePrism.hxx>
#include <BRepPrimAPI_MakeRevol.hxx>
#include <BRepPrimAPI_MakeRevolution.hxx>
#include <BRepPrimAPI_MakeSphere.hxx>
#include <BRepPrimAPI_MakeSweep.hxx>
#include <BRepPrimAPI_MakeTorus.hxx>
#include <BRepPrimAPI_MakeWedge.hxx>
#include <Bnd_B2d.hxx>
#include <Bnd_B2f.hxx>
#include <Bnd_B3d.hxx>
#include <Bnd_B3f.hxx>
#include <Bnd_BoundSortBox.hxx>
#include <Bnd_Box.hxx>
#include <Bnd_Box2d.hxx>
#include <Bnd_OBB.hxx>
#include <Bnd_Range.hxx>
#include <Bnd_Sphere.hxx>
#include <Bnd_Tools.hxx>
#include <STEPControl_ActorRead.hxx>
#include <STEPControl_ActorWrite.hxx>
#include <STEPControl_Controller.hxx>
#include <STEPControl_Reader.hxx>
#include <STEPControl_StepModelType.hxx>
#include <STEPControl_Writer.hxx>
#include <TopAbs.hxx>
#include <TopAbs_Orientation.hxx>
#include <TopAbs_ShapeEnum.hxx>
#include <TopAbs_State.hxx>
#include <TopExp.hxx>
#include <TopExp_Explorer.hxx>
#include <TopoDS_Builder.hxx>
#include <TopoDS_CompSolid.hxx>
#include <TopoDS_Compound.hxx>
#include <TopoDS_Edge.hxx>
#include <TopoDS_Face.hxx>
#include <TopoDS_HShape.hxx>
#include <TopoDS_Iterator.hxx>
#include <TopoDS_Shape.hxx>
#include <TopoDS_Shell.hxx>
#include <TopoDS_Solid.hxx>
#include <TopoDS_Vertex.hxx>
#include <TopoDS_Wire.hxx>
#include <gp.hxx>
#include <gp_Ax1.hxx>
#include <gp_Ax2.hxx>
#include <gp_Ax22d.hxx>
#include <gp_Ax2d.hxx>
#include <gp_Ax3.hxx>
#include <gp_Circ.hxx>
#include <gp_Circ2d.hxx>
#include <gp_Cone.hxx>
#include <gp_Cylinder.hxx>
#include <gp_Dir.hxx>
#include <gp_Dir2d.hxx>
#include <gp_Elips.hxx>
#include <gp_Elips2d.hxx>
#include <gp_GTrsf.hxx>
#include <gp_GTrsf2d.hxx>
#include <gp_Hypr.hxx>
#include <gp_Hypr2d.hxx>
#include <gp_Lin.hxx>
#include <gp_Lin2d.hxx>
#include <gp_Mat.hxx>
#include <gp_Mat2d.hxx>
#include <gp_Parab.hxx>
#include <gp_Parab2d.hxx>
#include <gp_Pln.hxx>
#include <gp_Pnt.hxx>
#include <gp_Pnt2d.hxx>
#include <gp_Quaternion.hxx>
#include <gp_QuaternionNLerp.hxx>
#include <gp_QuaternionSLerp.hxx>
#include <gp_Sphere.hxx>
#include <gp_Torus.hxx>
#include <gp_Trsf.hxx>
#include <gp_Trsf2d.hxx>
#include <gp_Vec.hxx>
#include <gp_Vec2d.hxx>
#include <gp_XY.hxx>
#include <gp_XYZ.hxx>

using namespace emscripten;

EMSCRIPTEN_BINDINGS(occt) {

    // Enum: TopAbs_Orientation
    enum_<TopAbs_Orientation>("TopAbs_Orientation")
        .value("TopAbs_FORWARD", TopAbs_FORWARD)
        .value("TopAbs_REVERSED", TopAbs_REVERSED)
        .value("TopAbs_INTERNAL", TopAbs_INTERNAL)
        .value("TopAbs_EXTERNAL", TopAbs_EXTERNAL);

    // Enum: TopAbs_ShapeEnum
    enum_<TopAbs_ShapeEnum>("TopAbs_ShapeEnum")
        .value("TopAbs_COMPOUND", TopAbs_COMPOUND)
        .value("TopAbs_COMPSOLID", TopAbs_COMPSOLID)
        .value("TopAbs_SOLID", TopAbs_SOLID)
        .value("TopAbs_SHELL", TopAbs_SHELL)
        .value("TopAbs_FACE", TopAbs_FACE)
        .value("TopAbs_WIRE", TopAbs_WIRE)
        .value("TopAbs_EDGE", TopAbs_EDGE)
        .value("TopAbs_VERTEX", TopAbs_VERTEX)
        .value("TopAbs_SHAPE", TopAbs_SHAPE);

    // Enum: TopAbs_State
    enum_<TopAbs_State>("TopAbs_State")
        .value("TopAbs_IN", TopAbs_IN)
        .value("TopAbs_OUT", TopAbs_OUT)
        .value("TopAbs_ON", TopAbs_ON)
        .value("TopAbs_UNKNOWN", TopAbs_UNKNOWN);

    // Enum: STEPControl_StepModelType
    enum_<STEPControl_StepModelType>("STEPControl_StepModelType")
        .value("STEPControl_AsIs", STEPControl_AsIs)
        .value("STEPControl_ManifoldSolidBrep", STEPControl_ManifoldSolidBrep)
        .value("STEPControl_BrepWithVoids", STEPControl_BrepWithVoids)
        .value("STEPControl_FacetedBrep", STEPControl_FacetedBrep)
        .value("STEPControl_FacetedBrepAndBrepWithVoids", STEPControl_FacetedBrepAndBrepWithVoids)
        .value("STEPControl_ShellBasedSurfaceModel", STEPControl_ShellBasedSurfaceModel)
        .value("STEPControl_GeometricCurveSet", STEPControl_GeometricCurveSet)
        .value("STEPControl_Hybrid", STEPControl_Hybrid);

    // Enum: BRepMesh_DegreeOfFreedom
    enum_<BRepMesh_DegreeOfFreedom>("BRepMesh_DegreeOfFreedom")
        .value("BRepMesh_Free", BRepMesh_Free)
        .value("BRepMesh_InVolume", BRepMesh_InVolume)
        .value("BRepMesh_OnSurface", BRepMesh_OnSurface)
        .value("BRepMesh_OnCurve", BRepMesh_OnCurve)
        .value("BRepMesh_Fixed", BRepMesh_Fixed)
        .value("BRepMesh_Frontier", BRepMesh_Frontier)
        .value("BRepMesh_Deleted", BRepMesh_Deleted);

    // Enum: BRepMesh_FactoryError
    enum_<BRepMesh_FactoryError>("BRepMesh_FactoryError")
        .value("BRepMesh_FE_NOERROR", BRepMesh_FE_NOERROR)
        .value("BRepMesh_FE_LIBRARYNOTFOUND", BRepMesh_FE_LIBRARYNOTFOUND)
        .value("BRepMesh_FE_FUNCTIONNOTFOUND", BRepMesh_FE_FUNCTIONNOTFOUND)
        .value("BRepMesh_FE_CANNOTCREATEALGO", BRepMesh_FE_CANNOTCREATEALGO);

    // Class: gp
    class_<gp>("gp")
        .class_function("DX", &gp::DX)
        .class_function("DX2d", &gp::DX2d)
        .class_function("DY", &gp::DY)
        .class_function("DY2d", &gp::DY2d)
        .class_function("DZ", &gp::DZ)
        .class_function("OX", &gp::OX)
        .class_function("OX2d", &gp::OX2d)
        .class_function("OY", &gp::OY)
        .class_function("OY2d", &gp::OY2d)
        .class_function("OZ", &gp::OZ)
        .class_function("Origin", &gp::Origin)
        .class_function("Origin2d", &gp::Origin2d)
        .class_function("Resolution", &gp::Resolution)
        .class_function("XOY", &gp::XOY)
        .class_function("YOZ", &gp::YOZ)
        .class_function("ZOX", &gp::ZOX)
        ;

    // Class: gp_Ax1
    class_<gp_Ax1>("gp_Ax1")
        .constructor<>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](gp_Ax1& self, const gp_Ax1 & p0) {
            return self.Angle(p0);
        }))
        .function("Direction", optional_override([](gp_Ax1& self) {
            return self.Direction();
        }))
        .function("IsCoaxial", optional_override([](gp_Ax1& self, const gp_Ax1 & p0, const Standard_Real p1, const Standard_Real p2) {
            return self.IsCoaxial(p0, p1, p2);
        }))
        .function("IsNormal", optional_override([](gp_Ax1& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.IsNormal(p0, p1);
        }))
        .function("IsOpposite", optional_override([](gp_Ax1& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.IsOpposite(p0, p1);
        }))
        .function("IsParallel", optional_override([](gp_Ax1& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.IsParallel(p0, p1);
        }))
        .function("Location", optional_override([](gp_Ax1& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Ax1& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Reversed", optional_override([](gp_Ax1& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Ax1& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Ax1& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Ax1& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Ax1& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        ;

    // Class: gp_Ax2
    class_<gp_Ax2>("gp_Ax2")
        .constructor<>()
        .constructor<const gp_Pnt &, const gp_Dir &, const gp_Dir &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](gp_Ax2& self, const gp_Ax2 & p0) {
            return self.Angle(p0);
        }))
        .function("Axis", optional_override([](gp_Ax2& self) {
            return self.Axis();
        }))
        .function("Direction", optional_override([](gp_Ax2& self) {
            return self.Direction();
        }))
        .function("IsCoplanar", optional_override([](gp_Ax2& self, const gp_Ax2 & p0, const Standard_Real p1, const Standard_Real p2) {
            return self.IsCoplanar(p0, p1, p2);
        }))
        .function("Location", optional_override([](gp_Ax2& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Ax2& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Rotated", optional_override([](gp_Ax2& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Ax2& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Ax2& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Ax2& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XDirection", optional_override([](gp_Ax2& self) {
            return self.XDirection();
        }))
        .function("YDirection", optional_override([](gp_Ax2& self) {
            return self.YDirection();
        }))
        ;

    // Class: gp_Ax22d
    class_<gp_Ax22d>("gp_Ax22d")
        .constructor<>()
        .constructor<const gp_Pnt2d &, const gp_Dir2d &, const gp_Dir2d &>()
        .constructor<const gp_Ax2d &, const Standard_Boolean>()
        .function("Location", optional_override([](gp_Ax22d& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Ax22d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Rotated", optional_override([](gp_Ax22d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Ax22d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Ax22d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Ax22d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Ax22d& self) {
            return self.XAxis();
        }))
        .function("XDirection", optional_override([](gp_Ax22d& self) {
            return self.XDirection();
        }))
        .function("YAxis", optional_override([](gp_Ax22d& self) {
            return self.YAxis();
        }))
        .function("YDirection", optional_override([](gp_Ax22d& self) {
            return self.YDirection();
        }))
        ;

    // Class: gp_Ax2d
    class_<gp_Ax2d>("gp_Ax2d")
        .constructor<>()
        .constructor<const gp_Pnt2d &, const gp_Dir2d &>()
        .function("Angle", optional_override([](gp_Ax2d& self, const gp_Ax2d & p0) {
            return self.Angle(p0);
        }))
        .function("Direction", optional_override([](gp_Ax2d& self) {
            return self.Direction();
        }))
        .function("IsCoaxial", optional_override([](gp_Ax2d& self, const gp_Ax2d & p0, const Standard_Real p1, const Standard_Real p2) {
            return self.IsCoaxial(p0, p1, p2);
        }))
        .function("IsNormal", optional_override([](gp_Ax2d& self, const gp_Ax2d & p0, const Standard_Real p1) {
            return self.IsNormal(p0, p1);
        }))
        .function("IsOpposite", optional_override([](gp_Ax2d& self, const gp_Ax2d & p0, const Standard_Real p1) {
            return self.IsOpposite(p0, p1);
        }))
        .function("IsParallel", optional_override([](gp_Ax2d& self, const gp_Ax2d & p0, const Standard_Real p1) {
            return self.IsParallel(p0, p1);
        }))
        .function("Location", optional_override([](gp_Ax2d& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Ax2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Reversed", optional_override([](gp_Ax2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Ax2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Ax2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Ax2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Ax2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        ;

    // Class: gp_Ax3
    class_<gp_Ax3>("gp_Ax3")
        .constructor<>()
        .constructor<const gp_Ax2 &>()
        .constructor<const gp_Pnt &, const gp_Dir &, const gp_Dir &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](gp_Ax3& self, const gp_Ax3 & p0) {
            return self.Angle(p0);
        }))
        .function("Ax2", optional_override([](gp_Ax3& self) {
            return self.Ax2();
        }))
        .function("Axis", optional_override([](gp_Ax3& self) {
            return self.Axis();
        }))
        .function("Direct", optional_override([](gp_Ax3& self) {
            return self.Direct();
        }))
        .function("Direction", optional_override([](gp_Ax3& self) {
            return self.Direction();
        }))
        .function("IsCoplanar", optional_override([](gp_Ax3& self, const gp_Ax3 & p0, const Standard_Real p1, const Standard_Real p2) {
            return self.IsCoplanar(p0, p1, p2);
        }))
        .function("Location", optional_override([](gp_Ax3& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Ax3& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Rotated", optional_override([](gp_Ax3& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Ax3& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Ax3& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Ax3& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XDirection", optional_override([](gp_Ax3& self) {
            return self.XDirection();
        }))
        .function("YDirection", optional_override([](gp_Ax3& self) {
            return self.YDirection();
        }))
        ;

    // Class: gp_Circ
    class_<gp_Circ>("gp_Circ")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real>()
        .function("Area", optional_override([](gp_Circ& self) {
            return self.Area();
        }))
        .function("Axis", optional_override([](gp_Circ& self) {
            return self.Axis();
        }))
        .function("Contains", optional_override([](gp_Circ& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Contains(p0, p1);
        }))
        .function("Distance", optional_override([](gp_Circ& self, const gp_Pnt & p0) {
            return self.Distance(p0);
        }))
        .function("Length", optional_override([](gp_Circ& self) {
            return self.Length();
        }))
        .function("Location", optional_override([](gp_Circ& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Circ& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Circ& self) {
            return self.Position();
        }))
        .function("Radius", optional_override([](gp_Circ& self) {
            return self.Radius();
        }))
        .function("Rotated", optional_override([](gp_Circ& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Circ& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Circ& self, const gp_Pnt & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Circ& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Circ& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Circ& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Circ& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Circ2d
    class_<gp_Circ2d>("gp_Circ2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real>()
        .function("Area", optional_override([](gp_Circ2d& self) {
            return self.Area();
        }))
        .function("Axis", optional_override([](gp_Circ2d& self) {
            return self.Axis();
        }))
        .function("Contains", optional_override([](gp_Circ2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Contains(p0, p1);
        }))
        .function("Distance", optional_override([](gp_Circ2d& self, const gp_Pnt2d & p0) {
            return self.Distance(p0);
        }))
        .function("IsDirect", optional_override([](gp_Circ2d& self) {
            return self.IsDirect();
        }))
        .function("Length", optional_override([](gp_Circ2d& self) {
            return self.Length();
        }))
        .function("Location", optional_override([](gp_Circ2d& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Circ2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Circ2d& self) {
            return self.Position();
        }))
        .function("Radius", optional_override([](gp_Circ2d& self) {
            return self.Radius();
        }))
        .function("Reversed", optional_override([](gp_Circ2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Circ2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Circ2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Circ2d& self, const gp_Pnt2d & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Circ2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Circ2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Circ2d& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Circ2d& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Cone
    class_<gp_Cone>("gp_Cone")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real, const Standard_Real>()
        .function("Apex", optional_override([](gp_Cone& self) {
            return self.Apex();
        }))
        .function("Axis", optional_override([](gp_Cone& self) {
            return self.Axis();
        }))
        .function("Direct", optional_override([](gp_Cone& self) {
            return self.Direct();
        }))
        .function("Location", optional_override([](gp_Cone& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Cone& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Cone& self) {
            return self.Position();
        }))
        .function("RefRadius", optional_override([](gp_Cone& self) {
            return self.RefRadius();
        }))
        .function("Rotated", optional_override([](gp_Cone& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Cone& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SemiAngle", optional_override([](gp_Cone& self) {
            return self.SemiAngle();
        }))
        .function("Transformed", optional_override([](gp_Cone& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Cone& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Cone& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Cone& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Cylinder
    class_<gp_Cylinder>("gp_Cylinder")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real>()
        .function("Axis", optional_override([](gp_Cylinder& self) {
            return self.Axis();
        }))
        .function("Direct", optional_override([](gp_Cylinder& self) {
            return self.Direct();
        }))
        .function("Location", optional_override([](gp_Cylinder& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Cylinder& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Cylinder& self) {
            return self.Position();
        }))
        .function("Radius", optional_override([](gp_Cylinder& self) {
            return self.Radius();
        }))
        .function("Rotated", optional_override([](gp_Cylinder& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Cylinder& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Cylinder& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Cylinder& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Cylinder& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Cylinder& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Dir
    class_<gp_Dir>("gp_Dir")
        .constructor<>()
        .constructor<const gp_Vec &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Angle", optional_override([](gp_Dir& self, const gp_Dir & p0) {
            return self.Angle(p0);
        }))
        .function("AngleWithRef", optional_override([](gp_Dir& self, const gp_Dir & p0, const gp_Dir & p1) {
            return self.AngleWithRef(p0, p1);
        }))
        .function("Coord", optional_override([](gp_Dir& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("CrossCrossed", optional_override([](gp_Dir& self, const gp_Dir & p0, const gp_Dir & p1) {
            return self.CrossCrossed(p0, p1);
        }))
        .function("Crossed", optional_override([](gp_Dir& self, const gp_Dir & p0) {
            return self.Crossed(p0);
        }))
        .function("Dot", optional_override([](gp_Dir& self, const gp_Dir & p0) {
            return self.Dot(p0);
        }))
        .function("DotCross", optional_override([](gp_Dir& self, const gp_Dir & p0, const gp_Dir & p1) {
            return self.DotCross(p0, p1);
        }))
        .function("IsEqual", optional_override([](gp_Dir& self, const gp_Dir & p0, const Standard_Real p1) {
            return self.IsEqual(p0, p1);
        }))
        .function("IsNormal", optional_override([](gp_Dir& self, const gp_Dir & p0, const Standard_Real p1) {
            return self.IsNormal(p0, p1);
        }))
        .function("IsOpposite", optional_override([](gp_Dir& self, const gp_Dir & p0, const Standard_Real p1) {
            return self.IsOpposite(p0, p1);
        }))
        .function("IsParallel", optional_override([](gp_Dir& self, const gp_Dir & p0, const Standard_Real p1) {
            return self.IsParallel(p0, p1);
        }))
        .function("Mirrored", optional_override([](gp_Dir& self, const gp_Dir & p0) {
            return self.Mirrored(p0);
        }))
        .function("Reversed", optional_override([](gp_Dir& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Dir& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Dir& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("X", optional_override([](gp_Dir& self) {
            return self.X();
        }))
        .function("XYZ", optional_override([](gp_Dir& self) {
            return self.XYZ();
        }))
        .function("Y", optional_override([](gp_Dir& self) {
            return self.Y();
        }))
        .function("Z", optional_override([](gp_Dir& self) {
            return self.Z();
        }))
        ;

    // Class: gp_Dir2d
    class_<gp_Dir2d>("gp_Dir2d")
        .constructor<>()
        .constructor<const gp_Vec2d &>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Angle", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0) {
            return self.Angle(p0);
        }))
        .function("Coord", optional_override([](gp_Dir2d& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("Crossed", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0) {
            return self.Crossed(p0);
        }))
        .function("Dot", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0) {
            return self.Dot(p0);
        }))
        .function("IsEqual", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0, const Standard_Real p1) {
            return self.IsEqual(p0, p1);
        }))
        .function("IsNormal", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0, const Standard_Real p1) {
            return self.IsNormal(p0, p1);
        }))
        .function("IsOpposite", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0, const Standard_Real p1) {
            return self.IsOpposite(p0, p1);
        }))
        .function("IsParallel", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0, const Standard_Real p1) {
            return self.IsParallel(p0, p1);
        }))
        .function("Mirrored", optional_override([](gp_Dir2d& self, const gp_Dir2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Reversed", optional_override([](gp_Dir2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Dir2d& self, const Standard_Real p0) {
            return self.Rotated(p0);
        }))
        .function("Transformed", optional_override([](gp_Dir2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("X", optional_override([](gp_Dir2d& self) {
            return self.X();
        }))
        .function("XY", optional_override([](gp_Dir2d& self) {
            return self.XY();
        }))
        .function("Y", optional_override([](gp_Dir2d& self) {
            return self.Y();
        }))
        ;

    // Class: gp_Elips
    class_<gp_Elips>("gp_Elips")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real>()
        .function("Area", optional_override([](gp_Elips& self) {
            return self.Area();
        }))
        .function("Axis", optional_override([](gp_Elips& self) {
            return self.Axis();
        }))
        .function("Directrix1", optional_override([](gp_Elips& self) {
            return self.Directrix1();
        }))
        .function("Directrix2", optional_override([](gp_Elips& self) {
            return self.Directrix2();
        }))
        .function("Eccentricity", optional_override([](gp_Elips& self) {
            return self.Eccentricity();
        }))
        .function("Focal", optional_override([](gp_Elips& self) {
            return self.Focal();
        }))
        .function("Focus1", optional_override([](gp_Elips& self) {
            return self.Focus1();
        }))
        .function("Focus2", optional_override([](gp_Elips& self) {
            return self.Focus2();
        }))
        .function("Location", optional_override([](gp_Elips& self) {
            return self.Location();
        }))
        .function("MajorRadius", optional_override([](gp_Elips& self) {
            return self.MajorRadius();
        }))
        .function("MinorRadius", optional_override([](gp_Elips& self) {
            return self.MinorRadius();
        }))
        .function("Mirrored", optional_override([](gp_Elips& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Parameter", optional_override([](gp_Elips& self) {
            return self.Parameter();
        }))
        .function("Position", optional_override([](gp_Elips& self) {
            return self.Position();
        }))
        .function("Rotated", optional_override([](gp_Elips& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Elips& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Elips& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Elips& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Elips& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Elips& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Elips2d
    class_<gp_Elips2d>("gp_Elips2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real, const Standard_Real>()
        .function("Area", optional_override([](gp_Elips2d& self) {
            return self.Area();
        }))
        .function("Axis", optional_override([](gp_Elips2d& self) {
            return self.Axis();
        }))
        .function("Directrix1", optional_override([](gp_Elips2d& self) {
            return self.Directrix1();
        }))
        .function("Directrix2", optional_override([](gp_Elips2d& self) {
            return self.Directrix2();
        }))
        .function("Eccentricity", optional_override([](gp_Elips2d& self) {
            return self.Eccentricity();
        }))
        .function("Focal", optional_override([](gp_Elips2d& self) {
            return self.Focal();
        }))
        .function("Focus1", optional_override([](gp_Elips2d& self) {
            return self.Focus1();
        }))
        .function("Focus2", optional_override([](gp_Elips2d& self) {
            return self.Focus2();
        }))
        .function("IsDirect", optional_override([](gp_Elips2d& self) {
            return self.IsDirect();
        }))
        .function("Location", optional_override([](gp_Elips2d& self) {
            return self.Location();
        }))
        .function("MajorRadius", optional_override([](gp_Elips2d& self) {
            return self.MajorRadius();
        }))
        .function("MinorRadius", optional_override([](gp_Elips2d& self) {
            return self.MinorRadius();
        }))
        .function("Mirrored", optional_override([](gp_Elips2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Parameter", optional_override([](gp_Elips2d& self) {
            return self.Parameter();
        }))
        .function("Reversed", optional_override([](gp_Elips2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Elips2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Elips2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Elips2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Elips2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Elips2d& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Elips2d& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_GTrsf
    class_<gp_GTrsf>("gp_GTrsf")
        .constructor<>()
        .constructor<const gp_Trsf &>()
        .constructor<const gp_Mat &, const gp_XYZ &>()
        .function("Form", optional_override([](gp_GTrsf& self) {
            return self.Form();
        }))
        .function("Inverted", optional_override([](gp_GTrsf& self) {
            return self.Inverted();
        }))
        .function("IsNegative", optional_override([](gp_GTrsf& self) {
            return self.IsNegative();
        }))
        .function("IsSingular", optional_override([](gp_GTrsf& self) {
            return self.IsSingular();
        }))
        .function("Multiplied", optional_override([](gp_GTrsf& self, const gp_GTrsf & p0) {
            return self.Multiplied(p0);
        }))
        .function("Powered", optional_override([](gp_GTrsf& self, const Standard_Integer p0) {
            return self.Powered(p0);
        }))
        .function("TranslationPart", optional_override([](gp_GTrsf& self) {
            return self.TranslationPart();
        }))
        .function("Trsf", optional_override([](gp_GTrsf& self) {
            return self.Trsf();
        }))
        .function("Value", optional_override([](gp_GTrsf& self, const Standard_Integer p0, const Standard_Integer p1) {
            return self.Value(p0, p1);
        }))
        .function("VectorialPart", optional_override([](gp_GTrsf& self) {
            return self.VectorialPart();
        }))
        ;

    // Class: gp_GTrsf2d
    class_<gp_GTrsf2d>("gp_GTrsf2d")
        .constructor<>()
        .constructor<const gp_Trsf2d &>()
        .constructor<const gp_Mat2d &, const gp_XY &>()
        .function("Form", optional_override([](gp_GTrsf2d& self) {
            return self.Form();
        }))
        .function("Inverted", optional_override([](gp_GTrsf2d& self) {
            return self.Inverted();
        }))
        .function("IsNegative", optional_override([](gp_GTrsf2d& self) {
            return self.IsNegative();
        }))
        .function("IsSingular", optional_override([](gp_GTrsf2d& self) {
            return self.IsSingular();
        }))
        .function("Multiplied", optional_override([](gp_GTrsf2d& self, const gp_GTrsf2d & p0) {
            return self.Multiplied(p0);
        }))
        .function("Powered", optional_override([](gp_GTrsf2d& self, const Standard_Integer p0) {
            return self.Powered(p0);
        }))
        .function("Transformed", optional_override([](gp_GTrsf2d& self, const gp_XY & p0) {
            return self.Transformed(p0);
        }))
        .function("TranslationPart", optional_override([](gp_GTrsf2d& self) {
            return self.TranslationPart();
        }))
        .function("Trsf2d", optional_override([](gp_GTrsf2d& self) {
            return self.Trsf2d();
        }))
        .function("Value", optional_override([](gp_GTrsf2d& self, const Standard_Integer p0, const Standard_Integer p1) {
            return self.Value(p0, p1);
        }))
        .function("VectorialPart", optional_override([](gp_GTrsf2d& self) {
            return self.VectorialPart();
        }))
        ;

    // Class: gp_Hypr
    class_<gp_Hypr>("gp_Hypr")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real>()
        .function("Asymptote1", optional_override([](gp_Hypr& self) {
            return self.Asymptote1();
        }))
        .function("Asymptote2", optional_override([](gp_Hypr& self) {
            return self.Asymptote2();
        }))
        .function("Axis", optional_override([](gp_Hypr& self) {
            return self.Axis();
        }))
        .function("ConjugateBranch1", optional_override([](gp_Hypr& self) {
            return self.ConjugateBranch1();
        }))
        .function("ConjugateBranch2", optional_override([](gp_Hypr& self) {
            return self.ConjugateBranch2();
        }))
        .function("Directrix1", optional_override([](gp_Hypr& self) {
            return self.Directrix1();
        }))
        .function("Directrix2", optional_override([](gp_Hypr& self) {
            return self.Directrix2();
        }))
        .function("Eccentricity", optional_override([](gp_Hypr& self) {
            return self.Eccentricity();
        }))
        .function("Focal", optional_override([](gp_Hypr& self) {
            return self.Focal();
        }))
        .function("Focus1", optional_override([](gp_Hypr& self) {
            return self.Focus1();
        }))
        .function("Focus2", optional_override([](gp_Hypr& self) {
            return self.Focus2();
        }))
        .function("Location", optional_override([](gp_Hypr& self) {
            return self.Location();
        }))
        .function("MajorRadius", optional_override([](gp_Hypr& self) {
            return self.MajorRadius();
        }))
        .function("MinorRadius", optional_override([](gp_Hypr& self) {
            return self.MinorRadius();
        }))
        .function("Mirrored", optional_override([](gp_Hypr& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("OtherBranch", optional_override([](gp_Hypr& self) {
            return self.OtherBranch();
        }))
        .function("Parameter", optional_override([](gp_Hypr& self) {
            return self.Parameter();
        }))
        .function("Position", optional_override([](gp_Hypr& self) {
            return self.Position();
        }))
        .function("Rotated", optional_override([](gp_Hypr& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Hypr& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Hypr& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Hypr& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Hypr& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Hypr& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Hypr2d
    class_<gp_Hypr2d>("gp_Hypr2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real, const Standard_Real>()
        .function("Asymptote1", optional_override([](gp_Hypr2d& self) {
            return self.Asymptote1();
        }))
        .function("Asymptote2", optional_override([](gp_Hypr2d& self) {
            return self.Asymptote2();
        }))
        .function("Axis", optional_override([](gp_Hypr2d& self) {
            return self.Axis();
        }))
        .function("ConjugateBranch1", optional_override([](gp_Hypr2d& self) {
            return self.ConjugateBranch1();
        }))
        .function("ConjugateBranch2", optional_override([](gp_Hypr2d& self) {
            return self.ConjugateBranch2();
        }))
        .function("Directrix1", optional_override([](gp_Hypr2d& self) {
            return self.Directrix1();
        }))
        .function("Directrix2", optional_override([](gp_Hypr2d& self) {
            return self.Directrix2();
        }))
        .function("Eccentricity", optional_override([](gp_Hypr2d& self) {
            return self.Eccentricity();
        }))
        .function("Focal", optional_override([](gp_Hypr2d& self) {
            return self.Focal();
        }))
        .function("Focus1", optional_override([](gp_Hypr2d& self) {
            return self.Focus1();
        }))
        .function("Focus2", optional_override([](gp_Hypr2d& self) {
            return self.Focus2();
        }))
        .function("IsDirect", optional_override([](gp_Hypr2d& self) {
            return self.IsDirect();
        }))
        .function("Location", optional_override([](gp_Hypr2d& self) {
            return self.Location();
        }))
        .function("MajorRadius", optional_override([](gp_Hypr2d& self) {
            return self.MajorRadius();
        }))
        .function("MinorRadius", optional_override([](gp_Hypr2d& self) {
            return self.MinorRadius();
        }))
        .function("Mirrored", optional_override([](gp_Hypr2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("OtherBranch", optional_override([](gp_Hypr2d& self) {
            return self.OtherBranch();
        }))
        .function("Parameter", optional_override([](gp_Hypr2d& self) {
            return self.Parameter();
        }))
        .function("Reversed", optional_override([](gp_Hypr2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Hypr2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Hypr2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Hypr2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Hypr2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Hypr2d& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Hypr2d& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Lin
    class_<gp_Lin>("gp_Lin")
        .constructor<>()
        .constructor<const gp_Ax1 &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](gp_Lin& self, const gp_Lin & p0) {
            return self.Angle(p0);
        }))
        .function("Contains", optional_override([](gp_Lin& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Contains(p0, p1);
        }))
        .function("Direction", optional_override([](gp_Lin& self) {
            return self.Direction();
        }))
        .function("Distance", optional_override([](gp_Lin& self, const gp_Pnt & p0) {
            return self.Distance(p0);
        }))
        .function("Location", optional_override([](gp_Lin& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Lin& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Normal", optional_override([](gp_Lin& self, const gp_Pnt & p0) {
            return self.Normal(p0);
        }))
        .function("Position", optional_override([](gp_Lin& self) {
            return self.Position();
        }))
        .function("Reversed", optional_override([](gp_Lin& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Lin& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Lin& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Lin& self, const gp_Pnt & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Lin& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Lin& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        ;

    // Class: gp_Lin2d
    class_<gp_Lin2d>("gp_Lin2d")
        .constructor<>()
        .constructor<const gp_Ax2d &>()
        .constructor<const gp_Pnt2d &, const gp_Dir2d &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Angle", optional_override([](gp_Lin2d& self, const gp_Lin2d & p0) {
            return self.Angle(p0);
        }))
        .function("Contains", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Contains(p0, p1);
        }))
        .function("Direction", optional_override([](gp_Lin2d& self) {
            return self.Direction();
        }))
        .function("Distance", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0) {
            return self.Distance(p0);
        }))
        .function("Location", optional_override([](gp_Lin2d& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Normal", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0) {
            return self.Normal(p0);
        }))
        .function("Position", optional_override([](gp_Lin2d& self) {
            return self.Position();
        }))
        .function("Reversed", optional_override([](gp_Lin2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Lin2d& self, const gp_Pnt2d & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Lin2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Lin2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        ;

    // Class: gp_Mat
    class_<gp_Mat>("gp_Mat")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_XYZ &, const gp_XYZ &, const gp_XYZ &>()
        .function("Added", optional_override([](gp_Mat& self, const gp_Mat & p0) {
            return self.Added(p0);
        }))
        .function("Column", optional_override([](gp_Mat& self, const Standard_Integer p0) {
            return self.Column(p0);
        }))
        .function("Determinant", optional_override([](gp_Mat& self) {
            return self.Determinant();
        }))
        .function("Diagonal", optional_override([](gp_Mat& self) {
            return self.Diagonal();
        }))
        .function("Divided", optional_override([](gp_Mat& self, const Standard_Real p0) {
            return self.Divided(p0);
        }))
        .function("Inverted", optional_override([](gp_Mat& self) {
            return self.Inverted();
        }))
        .function("IsSingular", optional_override([](gp_Mat& self) {
            return self.IsSingular();
        }))
        .function("Multiplied", optional_override([](gp_Mat& self, const gp_Mat & p0) {
            return self.Multiplied(p0);
        }))
        .function("Powered", optional_override([](gp_Mat& self, const Standard_Integer p0) {
            return self.Powered(p0);
        }))
        .function("Row", optional_override([](gp_Mat& self, const Standard_Integer p0) {
            return self.Row(p0);
        }))
        .function("Subtracted", optional_override([](gp_Mat& self, const gp_Mat & p0) {
            return self.Subtracted(p0);
        }))
        .function("Transposed", optional_override([](gp_Mat& self) {
            return self.Transposed();
        }))
        .function("Value", optional_override([](gp_Mat& self, const Standard_Integer p0, const Standard_Integer p1) {
            return self.Value(p0, p1);
        }))
        ;

    // Class: gp_Mat2d
    class_<gp_Mat2d>("gp_Mat2d")
        .constructor<>()
        .constructor<const gp_XY &, const gp_XY &>()
        .function("Added", optional_override([](gp_Mat2d& self, const gp_Mat2d & p0) {
            return self.Added(p0);
        }))
        .function("Column", optional_override([](gp_Mat2d& self, const Standard_Integer p0) {
            return self.Column(p0);
        }))
        .function("Determinant", optional_override([](gp_Mat2d& self) {
            return self.Determinant();
        }))
        .function("Diagonal", optional_override([](gp_Mat2d& self) {
            return self.Diagonal();
        }))
        .function("Divided", optional_override([](gp_Mat2d& self, const Standard_Real p0) {
            return self.Divided(p0);
        }))
        .function("Inverted", optional_override([](gp_Mat2d& self) {
            return self.Inverted();
        }))
        .function("IsSingular", optional_override([](gp_Mat2d& self) {
            return self.IsSingular();
        }))
        .function("Multiplied", optional_override([](gp_Mat2d& self, const gp_Mat2d & p0) {
            return self.Multiplied(p0);
        }))
        .function("Powered", optional_override([](gp_Mat2d& self, const Standard_Integer p0) {
            return self.Powered(p0);
        }))
        .function("Row", optional_override([](gp_Mat2d& self, const Standard_Integer p0) {
            return self.Row(p0);
        }))
        .function("Subtracted", optional_override([](gp_Mat2d& self, const gp_Mat2d & p0) {
            return self.Subtracted(p0);
        }))
        .function("Transposed", optional_override([](gp_Mat2d& self) {
            return self.Transposed();
        }))
        .function("Value", optional_override([](gp_Mat2d& self, const Standard_Integer p0, const Standard_Integer p1) {
            return self.Value(p0, p1);
        }))
        ;

    // Class: gp_Parab
    class_<gp_Parab>("gp_Parab")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real>()
        .function("Axis", optional_override([](gp_Parab& self) {
            return self.Axis();
        }))
        .function("Directrix", optional_override([](gp_Parab& self) {
            return self.Directrix();
        }))
        .function("Focal", optional_override([](gp_Parab& self) {
            return self.Focal();
        }))
        .function("Focus", optional_override([](gp_Parab& self) {
            return self.Focus();
        }))
        .function("Location", optional_override([](gp_Parab& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Parab& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Parameter", optional_override([](gp_Parab& self) {
            return self.Parameter();
        }))
        .function("Position", optional_override([](gp_Parab& self) {
            return self.Position();
        }))
        .function("Rotated", optional_override([](gp_Parab& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Parab& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Parab& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Parab& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Parab& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Parab& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Parab2d
    class_<gp_Parab2d>("gp_Parab2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real>()
        .function("Axis", optional_override([](gp_Parab2d& self) {
            return self.Axis();
        }))
        .function("Directrix", optional_override([](gp_Parab2d& self) {
            return self.Directrix();
        }))
        .function("Focal", optional_override([](gp_Parab2d& self) {
            return self.Focal();
        }))
        .function("Focus", optional_override([](gp_Parab2d& self) {
            return self.Focus();
        }))
        .function("IsDirect", optional_override([](gp_Parab2d& self) {
            return self.IsDirect();
        }))
        .function("Location", optional_override([](gp_Parab2d& self) {
            return self.Location();
        }))
        .function("MirrorAxis", optional_override([](gp_Parab2d& self) {
            return self.MirrorAxis();
        }))
        .function("Mirrored", optional_override([](gp_Parab2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Parameter", optional_override([](gp_Parab2d& self) {
            return self.Parameter();
        }))
        .function("Reversed", optional_override([](gp_Parab2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Parab2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Parab2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Parab2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Parab2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        ;

    // Class: gp_Pln
    class_<gp_Pln>("gp_Pln")
        .constructor<>()
        .constructor<const gp_Ax3 &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Axis", optional_override([](gp_Pln& self) {
            return self.Axis();
        }))
        .function("Contains", optional_override([](gp_Pln& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Contains(p0, p1);
        }))
        .function("Direct", optional_override([](gp_Pln& self) {
            return self.Direct();
        }))
        .function("Distance", optional_override([](gp_Pln& self, const gp_Pnt & p0) {
            return self.Distance(p0);
        }))
        .function("Location", optional_override([](gp_Pln& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Pln& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Pln& self) {
            return self.Position();
        }))
        .function("Rotated", optional_override([](gp_Pln& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Pln& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Pln& self, const gp_Pnt & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Pln& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Pln& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("XAxis", optional_override([](gp_Pln& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Pln& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Pnt
    class_<gp_Pnt>("gp_Pnt")
        .constructor<>()
        .constructor<const gp_XYZ &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("ChangeCoord", optional_override([](gp_Pnt& self) {
            return self.ChangeCoord();
        }))
        .function("Coord", optional_override([](gp_Pnt& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("Distance", optional_override([](gp_Pnt& self, const gp_Pnt & p0) {
            return self.Distance(p0);
        }))
        .function("IsEqual", optional_override([](gp_Pnt& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.IsEqual(p0, p1);
        }))
        .function("Mirrored", optional_override([](gp_Pnt& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Rotated", optional_override([](gp_Pnt& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Pnt& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Pnt& self, const gp_Pnt & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Pnt& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Pnt& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("X", optional_override([](gp_Pnt& self) {
            return self.X();
        }))
        .function("XYZ", optional_override([](gp_Pnt& self) {
            return self.XYZ();
        }))
        .function("Y", optional_override([](gp_Pnt& self) {
            return self.Y();
        }))
        .function("Z", optional_override([](gp_Pnt& self) {
            return self.Z();
        }))
        ;

    // Class: gp_Pnt2d
    class_<gp_Pnt2d>("gp_Pnt2d")
        .constructor<>()
        .constructor<const gp_XY &>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("ChangeCoord", optional_override([](gp_Pnt2d& self) {
            return self.ChangeCoord();
        }))
        .function("Coord", optional_override([](gp_Pnt2d& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("Distance", optional_override([](gp_Pnt2d& self, const gp_Pnt2d & p0) {
            return self.Distance(p0);
        }))
        .function("IsEqual", optional_override([](gp_Pnt2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.IsEqual(p0, p1);
        }))
        .function("Mirrored", optional_override([](gp_Pnt2d& self, const gp_Pnt2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Rotated", optional_override([](gp_Pnt2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Pnt2d& self, const gp_Pnt2d & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("SquareDistance", optional_override([](gp_Pnt2d& self, const gp_Pnt2d & p0) {
            return self.SquareDistance(p0);
        }))
        .function("Transformed", optional_override([](gp_Pnt2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Pnt2d& self, const gp_Vec2d & p0) {
            return self.Translated(p0);
        }))
        .function("X", optional_override([](gp_Pnt2d& self) {
            return self.X();
        }))
        .function("XY", optional_override([](gp_Pnt2d& self) {
            return self.XY();
        }))
        .function("Y", optional_override([](gp_Pnt2d& self) {
            return self.Y();
        }))
        ;

    // Class: gp_Quaternion
    class_<gp_Quaternion>("gp_Quaternion")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Vec &, const gp_Vec &>()
        .constructor<const gp_Vec &, const gp_Vec &, const gp_Vec &>()
        .constructor<const gp_Mat &>()
        .function("Added", optional_override([](gp_Quaternion& self, const gp_Quaternion & p0) {
            return self.Added(p0);
        }))
        .function("Dot", optional_override([](gp_Quaternion& self, const gp_Quaternion & p0) {
            return self.Dot(p0);
        }))
        .function("GetMatrix", optional_override([](gp_Quaternion& self) {
            return self.GetMatrix();
        }))
        .function("GetRotationAngle", optional_override([](gp_Quaternion& self) {
            return self.GetRotationAngle();
        }))
        .function("Inverted", optional_override([](gp_Quaternion& self) {
            return self.Inverted();
        }))
        .function("IsEqual", optional_override([](gp_Quaternion& self, const gp_Quaternion & p0) {
            return self.IsEqual(p0);
        }))
        .function("Multiplied", optional_override([](gp_Quaternion& self, const gp_Quaternion & p0) {
            return self.Multiplied(p0);
        }))
        .function("Multiply", optional_override([](gp_Quaternion& self, const gp_Vec & p0) {
            return self.Multiply(p0);
        }))
        .function("Negated", optional_override([](gp_Quaternion& self) {
            return self.Negated();
        }))
        .function("Norm", optional_override([](gp_Quaternion& self) {
            return self.Norm();
        }))
        .function("Normalized", optional_override([](gp_Quaternion& self) {
            return self.Normalized();
        }))
        .function("Reversed", optional_override([](gp_Quaternion& self) {
            return self.Reversed();
        }))
        .function("Scaled", optional_override([](gp_Quaternion& self, const Standard_Real p0) {
            return self.Scaled(p0);
        }))
        .function("SquareNorm", optional_override([](gp_Quaternion& self) {
            return self.SquareNorm();
        }))
        .function("Subtracted", optional_override([](gp_Quaternion& self, const gp_Quaternion & p0) {
            return self.Subtracted(p0);
        }))
        .function("W", optional_override([](gp_Quaternion& self) {
            return self.W();
        }))
        .function("X", optional_override([](gp_Quaternion& self) {
            return self.X();
        }))
        .function("Y", optional_override([](gp_Quaternion& self) {
            return self.Y();
        }))
        .function("Z", optional_override([](gp_Quaternion& self) {
            return self.Z();
        }))
        ;

    // Class: gp_QuaternionNLerp
    class_<gp_QuaternionNLerp>("gp_QuaternionNLerp")
        .constructor<>()
        .constructor<const gp_Quaternion &, const gp_Quaternion &>()
        .class_function("Interpolate", &gp_QuaternionNLerp::Interpolate)
        ;

    // Class: gp_QuaternionSLerp
    class_<gp_QuaternionSLerp>("gp_QuaternionSLerp")
        .constructor<>()
        .constructor<const gp_Quaternion &, const gp_Quaternion &>()
        .class_function("Interpolate", &gp_QuaternionSLerp::Interpolate)
        ;

    // Class: gp_Sphere
    class_<gp_Sphere>("gp_Sphere")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real>()
        .function("Area", optional_override([](gp_Sphere& self) {
            return self.Area();
        }))
        .function("Direct", optional_override([](gp_Sphere& self) {
            return self.Direct();
        }))
        .function("Location", optional_override([](gp_Sphere& self) {
            return self.Location();
        }))
        .function("Mirrored", optional_override([](gp_Sphere& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Sphere& self) {
            return self.Position();
        }))
        .function("Radius", optional_override([](gp_Sphere& self) {
            return self.Radius();
        }))
        .function("Rotated", optional_override([](gp_Sphere& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Sphere& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Sphere& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Sphere& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("Volume", optional_override([](gp_Sphere& self) {
            return self.Volume();
        }))
        .function("XAxis", optional_override([](gp_Sphere& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Sphere& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Torus
    class_<gp_Torus>("gp_Torus")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real, const Standard_Real>()
        .function("Area", optional_override([](gp_Torus& self) {
            return self.Area();
        }))
        .function("Axis", optional_override([](gp_Torus& self) {
            return self.Axis();
        }))
        .function("Direct", optional_override([](gp_Torus& self) {
            return self.Direct();
        }))
        .function("Location", optional_override([](gp_Torus& self) {
            return self.Location();
        }))
        .function("MajorRadius", optional_override([](gp_Torus& self) {
            return self.MajorRadius();
        }))
        .function("MinorRadius", optional_override([](gp_Torus& self) {
            return self.MinorRadius();
        }))
        .function("Mirrored", optional_override([](gp_Torus& self, const gp_Pnt & p0) {
            return self.Mirrored(p0);
        }))
        .function("Position", optional_override([](gp_Torus& self) {
            return self.Position();
        }))
        .function("Rotated", optional_override([](gp_Torus& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Torus& self, const gp_Pnt & p0, const Standard_Real p1) {
            return self.Scaled(p0, p1);
        }))
        .function("Transformed", optional_override([](gp_Torus& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("Translated", optional_override([](gp_Torus& self, const gp_Vec & p0) {
            return self.Translated(p0);
        }))
        .function("Volume", optional_override([](gp_Torus& self) {
            return self.Volume();
        }))
        .function("XAxis", optional_override([](gp_Torus& self) {
            return self.XAxis();
        }))
        .function("YAxis", optional_override([](gp_Torus& self) {
            return self.YAxis();
        }))
        ;

    // Class: gp_Trsf
    class_<gp_Trsf>("gp_Trsf")
        .constructor<>()
        .constructor<const gp_Trsf2d &>()
        .function("Form", optional_override([](gp_Trsf& self) {
            return self.Form();
        }))
        .function("GetRotation", optional_override([](gp_Trsf& self) {
            return self.GetRotation();
        }))
        .function("HVectorialPart", optional_override([](gp_Trsf& self) {
            return self.HVectorialPart();
        }))
        .function("Inverted", optional_override([](gp_Trsf& self) {
            return self.Inverted();
        }))
        .function("IsNegative", optional_override([](gp_Trsf& self) {
            return self.IsNegative();
        }))
        .function("Multiplied", optional_override([](gp_Trsf& self, const gp_Trsf & p0) {
            return self.Multiplied(p0);
        }))
        .function("Powered", optional_override([](gp_Trsf& self, const Standard_Integer p0) {
            return self.Powered(p0);
        }))
        .function("ScaleFactor", optional_override([](gp_Trsf& self) {
            return self.ScaleFactor();
        }))
        .function("TranslationPart", optional_override([](gp_Trsf& self) {
            return self.TranslationPart();
        }))
        .function("Value", optional_override([](gp_Trsf& self, const Standard_Integer p0, const Standard_Integer p1) {
            return self.Value(p0, p1);
        }))
        .function("VectorialPart", optional_override([](gp_Trsf& self) {
            return self.VectorialPart();
        }))
        ;

    // Class: gp_Trsf2d
    class_<gp_Trsf2d>("gp_Trsf2d")
        .constructor<>()
        .constructor<const gp_Trsf &>()
        .function("Form", optional_override([](gp_Trsf2d& self) {
            return self.Form();
        }))
        .function("HVectorialPart", optional_override([](gp_Trsf2d& self) {
            return self.HVectorialPart();
        }))
        .function("Inverted", optional_override([](gp_Trsf2d& self) {
            return self.Inverted();
        }))
        .function("IsNegative", optional_override([](gp_Trsf2d& self) {
            return self.IsNegative();
        }))
        .function("Multiplied", optional_override([](gp_Trsf2d& self, const gp_Trsf2d & p0) {
            return self.Multiplied(p0);
        }))
        .function("Powered", optional_override([](gp_Trsf2d& self, const Standard_Integer p0) {
            return self.Powered(p0);
        }))
        .function("RotationPart", optional_override([](gp_Trsf2d& self) {
            return self.RotationPart();
        }))
        .function("ScaleFactor", optional_override([](gp_Trsf2d& self) {
            return self.ScaleFactor();
        }))
        .function("TranslationPart", optional_override([](gp_Trsf2d& self) {
            return self.TranslationPart();
        }))
        .function("Value", optional_override([](gp_Trsf2d& self, const Standard_Integer p0, const Standard_Integer p1) {
            return self.Value(p0, p1);
        }))
        .function("VectorialPart", optional_override([](gp_Trsf2d& self) {
            return self.VectorialPart();
        }))
        ;

    // Class: gp_Vec
    class_<gp_Vec>("gp_Vec")
        .constructor<>()
        .constructor<const gp_Dir &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt &, const gp_Pnt &>()
        .function("Added", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.Added(p0);
        }))
        .function("Angle", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.Angle(p0);
        }))
        .function("AngleWithRef", optional_override([](gp_Vec& self, const gp_Vec & p0, const gp_Vec & p1) {
            return self.AngleWithRef(p0, p1);
        }))
        .function("Coord", optional_override([](gp_Vec& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("CrossCrossed", optional_override([](gp_Vec& self, const gp_Vec & p0, const gp_Vec & p1) {
            return self.CrossCrossed(p0, p1);
        }))
        .function("CrossMagnitude", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.CrossMagnitude(p0);
        }))
        .function("CrossSquareMagnitude", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.CrossSquareMagnitude(p0);
        }))
        .function("Crossed", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.Crossed(p0);
        }))
        .function("Divided", optional_override([](gp_Vec& self, const Standard_Real p0) {
            return self.Divided(p0);
        }))
        .function("Dot", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.Dot(p0);
        }))
        .function("DotCross", optional_override([](gp_Vec& self, const gp_Vec & p0, const gp_Vec & p1) {
            return self.DotCross(p0, p1);
        }))
        .function("IsEqual", optional_override([](gp_Vec& self, const gp_Vec & p0, const Standard_Real p1, const Standard_Real p2) {
            return self.IsEqual(p0, p1, p2);
        }))
        .function("IsNormal", optional_override([](gp_Vec& self, const gp_Vec & p0, const Standard_Real p1) {
            return self.IsNormal(p0, p1);
        }))
        .function("IsOpposite", optional_override([](gp_Vec& self, const gp_Vec & p0, const Standard_Real p1) {
            return self.IsOpposite(p0, p1);
        }))
        .function("IsParallel", optional_override([](gp_Vec& self, const gp_Vec & p0, const Standard_Real p1) {
            return self.IsParallel(p0, p1);
        }))
        .function("Magnitude", optional_override([](gp_Vec& self) {
            return self.Magnitude();
        }))
        .function("Mirrored", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.Mirrored(p0);
        }))
        .function("Multiplied", optional_override([](gp_Vec& self, const Standard_Real p0) {
            return self.Multiplied(p0);
        }))
        .function("Normalized", optional_override([](gp_Vec& self) {
            return self.Normalized();
        }))
        .function("Reversed", optional_override([](gp_Vec& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Vec& self, const gp_Ax1 & p0, const Standard_Real p1) {
            return self.Rotated(p0, p1);
        }))
        .function("Scaled", optional_override([](gp_Vec& self, const Standard_Real p0) {
            return self.Scaled(p0);
        }))
        .function("SquareMagnitude", optional_override([](gp_Vec& self) {
            return self.SquareMagnitude();
        }))
        .function("Subtracted", optional_override([](gp_Vec& self, const gp_Vec & p0) {
            return self.Subtracted(p0);
        }))
        .function("Transformed", optional_override([](gp_Vec& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        .function("X", optional_override([](gp_Vec& self) {
            return self.X();
        }))
        .function("XYZ", optional_override([](gp_Vec& self) {
            return self.XYZ();
        }))
        .function("Y", optional_override([](gp_Vec& self) {
            return self.Y();
        }))
        .function("Z", optional_override([](gp_Vec& self) {
            return self.Z();
        }))
        ;

    // Class: gp_Vec2d
    class_<gp_Vec2d>("gp_Vec2d")
        .constructor<>()
        .constructor<const gp_Dir2d &>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Added", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.Added(p0);
        }))
        .function("Angle", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.Angle(p0);
        }))
        .function("Coord", optional_override([](gp_Vec2d& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("CrossMagnitude", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.CrossMagnitude(p0);
        }))
        .function("CrossSquareMagnitude", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.CrossSquareMagnitude(p0);
        }))
        .function("Crossed", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.Crossed(p0);
        }))
        .function("Divided", optional_override([](gp_Vec2d& self, const Standard_Real p0) {
            return self.Divided(p0);
        }))
        .function("Dot", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.Dot(p0);
        }))
        .function("GetNormal", optional_override([](gp_Vec2d& self) {
            return self.GetNormal();
        }))
        .function("IsEqual", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0, const Standard_Real p1, const Standard_Real p2) {
            return self.IsEqual(p0, p1, p2);
        }))
        .function("IsNormal", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0, const Standard_Real p1) {
            return self.IsNormal(p0, p1);
        }))
        .function("IsOpposite", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0, const Standard_Real p1) {
            return self.IsOpposite(p0, p1);
        }))
        .function("IsParallel", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0, const Standard_Real p1) {
            return self.IsParallel(p0, p1);
        }))
        .function("Magnitude", optional_override([](gp_Vec2d& self) {
            return self.Magnitude();
        }))
        .function("Mirrored", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.Mirrored(p0);
        }))
        .function("Multiplied", optional_override([](gp_Vec2d& self, const Standard_Real p0) {
            return self.Multiplied(p0);
        }))
        .function("Normalized", optional_override([](gp_Vec2d& self) {
            return self.Normalized();
        }))
        .function("Reversed", optional_override([](gp_Vec2d& self) {
            return self.Reversed();
        }))
        .function("Rotated", optional_override([](gp_Vec2d& self, const Standard_Real p0) {
            return self.Rotated(p0);
        }))
        .function("Scaled", optional_override([](gp_Vec2d& self, const Standard_Real p0) {
            return self.Scaled(p0);
        }))
        .function("SquareMagnitude", optional_override([](gp_Vec2d& self) {
            return self.SquareMagnitude();
        }))
        .function("Subtracted", optional_override([](gp_Vec2d& self, const gp_Vec2d & p0) {
            return self.Subtracted(p0);
        }))
        .function("Transformed", optional_override([](gp_Vec2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        .function("X", optional_override([](gp_Vec2d& self) {
            return self.X();
        }))
        .function("XY", optional_override([](gp_Vec2d& self) {
            return self.XY();
        }))
        .function("Y", optional_override([](gp_Vec2d& self) {
            return self.Y();
        }))
        ;

    // Class: gp_XY
    class_<gp_XY>("gp_XY")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Added", optional_override([](gp_XY& self, const gp_XY & p0) {
            return self.Added(p0);
        }))
        .function("Coord", optional_override([](gp_XY& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("CrossMagnitude", optional_override([](gp_XY& self, const gp_XY & p0) {
            return self.CrossMagnitude(p0);
        }))
        .function("CrossSquareMagnitude", optional_override([](gp_XY& self, const gp_XY & p0) {
            return self.CrossSquareMagnitude(p0);
        }))
        .function("Crossed", optional_override([](gp_XY& self, const gp_XY & p0) {
            return self.Crossed(p0);
        }))
        .function("Divided", optional_override([](gp_XY& self, const Standard_Real p0) {
            return self.Divided(p0);
        }))
        .function("Dot", optional_override([](gp_XY& self, const gp_XY & p0) {
            return self.Dot(p0);
        }))
        .function("IsEqual", optional_override([](gp_XY& self, const gp_XY & p0, const Standard_Real p1) {
            return self.IsEqual(p0, p1);
        }))
        .function("Modulus", optional_override([](gp_XY& self) {
            return self.Modulus();
        }))
        .function("Multiplied", optional_override([](gp_XY& self, const Standard_Real p0) {
            return self.Multiplied(p0);
        }))
        .function("Normalized", optional_override([](gp_XY& self) {
            return self.Normalized();
        }))
        .function("Reversed", optional_override([](gp_XY& self) {
            return self.Reversed();
        }))
        .function("SquareModulus", optional_override([](gp_XY& self) {
            return self.SquareModulus();
        }))
        .function("Subtracted", optional_override([](gp_XY& self, const gp_XY & p0) {
            return self.Subtracted(p0);
        }))
        .function("X", optional_override([](gp_XY& self) {
            return self.X();
        }))
        .function("Y", optional_override([](gp_XY& self) {
            return self.Y();
        }))
        ;

    // Class: gp_XYZ
    class_<gp_XYZ>("gp_XYZ")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Added", optional_override([](gp_XYZ& self, const gp_XYZ & p0) {
            return self.Added(p0);
        }))
        .function("Coord", optional_override([](gp_XYZ& self, const Standard_Integer p0) {
            return self.Coord(p0);
        }))
        .function("CrossCrossed", optional_override([](gp_XYZ& self, const gp_XYZ & p0, const gp_XYZ & p1) {
            return self.CrossCrossed(p0, p1);
        }))
        .function("CrossMagnitude", optional_override([](gp_XYZ& self, const gp_XYZ & p0) {
            return self.CrossMagnitude(p0);
        }))
        .function("CrossSquareMagnitude", optional_override([](gp_XYZ& self, const gp_XYZ & p0) {
            return self.CrossSquareMagnitude(p0);
        }))
        .function("Crossed", optional_override([](gp_XYZ& self, const gp_XYZ & p0) {
            return self.Crossed(p0);
        }))
        .function("Divided", optional_override([](gp_XYZ& self, const Standard_Real p0) {
            return self.Divided(p0);
        }))
        .function("Dot", optional_override([](gp_XYZ& self, const gp_XYZ & p0) {
            return self.Dot(p0);
        }))
        .function("DotCross", optional_override([](gp_XYZ& self, const gp_XYZ & p0, const gp_XYZ & p1) {
            return self.DotCross(p0, p1);
        }))
        .function("IsEqual", optional_override([](gp_XYZ& self, const gp_XYZ & p0, const Standard_Real p1) {
            return self.IsEqual(p0, p1);
        }))
        .function("Modulus", optional_override([](gp_XYZ& self) {
            return self.Modulus();
        }))
        .function("Multiplied", optional_override([](gp_XYZ& self, const Standard_Real p0) {
            return self.Multiplied(p0);
        }))
        .function("Normalized", optional_override([](gp_XYZ& self) {
            return self.Normalized();
        }))
        .function("Reversed", optional_override([](gp_XYZ& self) {
            return self.Reversed();
        }))
        .function("SquareModulus", optional_override([](gp_XYZ& self) {
            return self.SquareModulus();
        }))
        .function("Subtracted", optional_override([](gp_XYZ& self, const gp_XYZ & p0) {
            return self.Subtracted(p0);
        }))
        .function("X", optional_override([](gp_XYZ& self) {
            return self.X();
        }))
        .function("Y", optional_override([](gp_XYZ& self) {
            return self.Y();
        }))
        .function("Z", optional_override([](gp_XYZ& self) {
            return self.Z();
        }))
        ;

    // Class: TopAbs
    class_<TopAbs>("TopAbs")
        .class_function("Complement", &TopAbs::Complement)
        .class_function("Compose", &TopAbs::Compose)
        .class_function("Print", &TopAbs::Print)
        .class_function("Reverse", &TopAbs::Reverse)
        .class_function("ShapeOrientationFromString", &TopAbs::ShapeOrientationFromString)
        .class_function("ShapeOrientationToString", &TopAbs::ShapeOrientationToString)
        .class_function("ShapeTypeFromString", &TopAbs::ShapeTypeFromString)
        .class_function("ShapeTypeToString", &TopAbs::ShapeTypeToString)
        ;

    // Class: TopoDS_Builder
    class_<TopoDS_Builder>("TopoDS_Builder")
        ;

    // Class: TopoDS_HShape
    class_<TopoDS_HShape, base<Standard_Transient>>("TopoDS_HShape")
        .constructor<>()
        .constructor<const TopoDS_Shape &>()
        .function("ChangeShape", optional_override([](TopoDS_HShape& self) {
            return self.ChangeShape();
        }))
        .function("Shape", optional_override([](TopoDS_HShape& self) {
            return self.Shape();
        }))
        ;

    // Class: TopoDS_Iterator
    class_<TopoDS_Iterator>("TopoDS_Iterator")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const Standard_Boolean, const Standard_Boolean>()
        .function("More", optional_override([](TopoDS_Iterator& self) {
            return self.More();
        }))
        .function("Value", optional_override([](TopoDS_Iterator& self) {
            return self.Value();
        }))
        ;

    // Class: TopoDS_Shape
    class_<TopoDS_Shape>("TopoDS_Shape")
        .constructor<>()
        .function("Checked", optional_override([](TopoDS_Shape& self) {
            return self.Checked();
        }))
        .function("Closed", optional_override([](TopoDS_Shape& self) {
            return self.Closed();
        }))
        .function("Complemented", optional_override([](TopoDS_Shape& self) {
            return self.Complemented();
        }))
        .function("Composed", optional_override([](TopoDS_Shape& self, TopAbs_Orientation p0) {
            return self.Composed(p0);
        }))
        .function("Convex", optional_override([](TopoDS_Shape& self) {
            return self.Convex();
        }))
        .function("EmptyCopied", optional_override([](TopoDS_Shape& self) {
            return self.EmptyCopied();
        }))
        .function("Free", optional_override([](TopoDS_Shape& self) {
            return self.Free();
        }))
        .function("Infinite", optional_override([](TopoDS_Shape& self) {
            return self.Infinite();
        }))
        .function("IsEqual", optional_override([](TopoDS_Shape& self, const TopoDS_Shape & p0) {
            return self.IsEqual(p0);
        }))
        .function("IsNotEqual", optional_override([](TopoDS_Shape& self, const TopoDS_Shape & p0) {
            return self.IsNotEqual(p0);
        }))
        .function("IsNull", optional_override([](TopoDS_Shape& self) {
            return self.IsNull();
        }))
        .function("IsPartner", optional_override([](TopoDS_Shape& self, const TopoDS_Shape & p0) {
            return self.IsPartner(p0);
        }))
        .function("IsSame", optional_override([](TopoDS_Shape& self, const TopoDS_Shape & p0) {
            return self.IsSame(p0);
        }))
        .function("Located", optional_override([](TopoDS_Shape& self, const TopLoc_Location & p0, const Standard_Boolean p1) {
            return self.Located(p0, p1);
        }))
        .function("Location", optional_override([](TopoDS_Shape& self) {
            return self.Location();
        }))
        .function("Locked", optional_override([](TopoDS_Shape& self) {
            return self.Locked();
        }))
        .function("Modified", optional_override([](TopoDS_Shape& self) {
            return self.Modified();
        }))
        .function("Moved", optional_override([](TopoDS_Shape& self, const TopLoc_Location & p0, const Standard_Boolean p1) {
            return self.Moved(p0, p1);
        }))
        .function("NbChildren", optional_override([](TopoDS_Shape& self) {
            return self.NbChildren();
        }))
        .function("Orientable", optional_override([](TopoDS_Shape& self) {
            return self.Orientable();
        }))
        .function("Orientation", optional_override([](TopoDS_Shape& self) {
            return self.Orientation();
        }))
        .function("Oriented", optional_override([](TopoDS_Shape& self, TopAbs_Orientation p0) {
            return self.Oriented(p0);
        }))
        .function("Reversed", optional_override([](TopoDS_Shape& self) {
            return self.Reversed();
        }))
        .function("ShapeType", optional_override([](TopoDS_Shape& self) {
            return self.ShapeType();
        }))
        .function("TShape", optional_override([](TopoDS_Shape& self) {
            return self.TShape();
        }))
        ;

    // Class: TopoDS_CompSolid
    class_<TopoDS_CompSolid, base<TopoDS_Shape>>("TopoDS_CompSolid")
        .constructor<>()
        ;

    // Class: TopoDS_Compound
    class_<TopoDS_Compound, base<TopoDS_Shape>>("TopoDS_Compound")
        .constructor<>()
        ;

    // Class: TopoDS_Edge
    class_<TopoDS_Edge, base<TopoDS_Shape>>("TopoDS_Edge")
        .constructor<>()
        ;

    // Class: TopoDS_Face
    class_<TopoDS_Face, base<TopoDS_Shape>>("TopoDS_Face")
        .constructor<>()
        ;

    // Class: TopoDS_Shell
    class_<TopoDS_Shell, base<TopoDS_Shape>>("TopoDS_Shell")
        .constructor<>()
        ;

    // Class: TopoDS_Solid
    class_<TopoDS_Solid, base<TopoDS_Shape>>("TopoDS_Solid")
        .constructor<>()
        ;

    // Class: TopoDS_Vertex
    class_<TopoDS_Vertex, base<TopoDS_Shape>>("TopoDS_Vertex")
        .constructor<>()
        ;

    // Class: TopoDS_Wire
    class_<TopoDS_Wire, base<TopoDS_Shape>>("TopoDS_Wire")
        .constructor<>()
        ;

    // Class: BRepPrimAPI_MakeBox
    class_<BRepPrimAPI_MakeBox, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeBox")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt &, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt &, const gp_Pnt &>()
        .function("BackFace", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.BackFace();
        }))
        .function("BottomFace", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.BottomFace();
        }))
        .function("FrontFace", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.FrontFace();
        }))
        .function("LeftFace", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.LeftFace();
        }))
        .function("RightFace", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.RightFace();
        }))
        .function("Shell", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.Shell();
        }))
        .function("Solid", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.Solid();
        }))
        .function("TopFace", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.TopFace();
        }))
        .function("Wedge", optional_override([](BRepPrimAPI_MakeBox& self) {
            return self.Wedge();
        }))
        ;

    // Class: BRepPrimAPI_MakeHalfSpace
    class_<BRepPrimAPI_MakeHalfSpace, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeHalfSpace")
        .constructor<const TopoDS_Face &, const gp_Pnt &>()
        .function("Solid", optional_override([](BRepPrimAPI_MakeHalfSpace& self) {
            return self.Solid();
        }))
        ;

    // Class: BRepPrimAPI_MakeOneAxis
    class_<BRepPrimAPI_MakeOneAxis, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeOneAxis")
        .function("Face", optional_override([](BRepPrimAPI_MakeOneAxis& self) {
            return self.Face();
        }))
        .function("OneAxis", optional_override([](BRepPrimAPI_MakeOneAxis& self) {
            return self.OneAxis();
        }))
        .function("Shell", optional_override([](BRepPrimAPI_MakeOneAxis& self) {
            return self.Shell();
        }))
        .function("Solid", optional_override([](BRepPrimAPI_MakeOneAxis& self) {
            return self.Solid();
        }))
        ;

    // Class: BRepPrimAPI_MakeSweep
    class_<BRepPrimAPI_MakeSweep, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeSweep")
        .function("FirstShape", optional_override([](BRepPrimAPI_MakeSweep& self) {
            return self.FirstShape();
        }))
        .function("LastShape", optional_override([](BRepPrimAPI_MakeSweep& self) {
            return self.LastShape();
        }))
        ;

    // Class: BRepPrimAPI_MakeWedge
    class_<BRepPrimAPI_MakeWedge, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeWedge")
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Shell", optional_override([](BRepPrimAPI_MakeWedge& self) {
            return self.Shell();
        }))
        .function("Solid", optional_override([](BRepPrimAPI_MakeWedge& self) {
            return self.Solid();
        }))
        .function("Wedge", optional_override([](BRepPrimAPI_MakeWedge& self) {
            return self.Wedge();
        }))
        ;

    // Class: BRepPrimAPI_MakeCone
    class_<BRepPrimAPI_MakeCone, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeCone")
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Cone", optional_override([](BRepPrimAPI_MakeCone& self) {
            return self.Cone();
        }))
        .function("OneAxis", optional_override([](BRepPrimAPI_MakeCone& self) {
            return self.OneAxis();
        }))
        ;

    // Class: BRepPrimAPI_MakeCylinder
    class_<BRepPrimAPI_MakeCylinder, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeCylinder")
        .constructor<const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Cylinder", optional_override([](BRepPrimAPI_MakeCylinder& self) {
            return self.Cylinder();
        }))
        .function("OneAxis", optional_override([](BRepPrimAPI_MakeCylinder& self) {
            return self.OneAxis();
        }))
        ;

    // Class: BRepPrimAPI_MakePrism
    class_<BRepPrimAPI_MakePrism, base<BRepPrimAPI_MakeSweep>>("BRepPrimAPI_MakePrism")
        .constructor<const TopoDS_Shape &, const gp_Vec &, const Standard_Boolean, const Standard_Boolean>()
        .constructor<const TopoDS_Shape &, const gp_Dir &, const Standard_Boolean, const Standard_Boolean, const Standard_Boolean>()
        .function("FirstShape", optional_override([](BRepPrimAPI_MakePrism& self) {
            return self.FirstShape();
        }))
        .function("IsDeleted", optional_override([](BRepPrimAPI_MakePrism& self, const TopoDS_Shape & p0) {
            return self.IsDeleted(p0);
        }))
        .function("LastShape", optional_override([](BRepPrimAPI_MakePrism& self) {
            return self.LastShape();
        }))
        .function("Prism", optional_override([](BRepPrimAPI_MakePrism& self) {
            return self.Prism();
        }))
        ;

    // Class: BRepPrimAPI_MakeRevol
    class_<BRepPrimAPI_MakeRevol, base<BRepPrimAPI_MakeSweep>>("BRepPrimAPI_MakeRevol")
        .constructor<const TopoDS_Shape &, const gp_Ax1 &, const Standard_Real, const Standard_Boolean>()
        .constructor<const TopoDS_Shape &, const gp_Ax1 &, const Standard_Boolean>()
        .function("FirstShape", optional_override([](BRepPrimAPI_MakeRevol& self) {
            return self.FirstShape();
        }))
        .function("HasDegenerated", optional_override([](BRepPrimAPI_MakeRevol& self) {
            return self.HasDegenerated();
        }))
        .function("IsDeleted", optional_override([](BRepPrimAPI_MakeRevol& self, const TopoDS_Shape & p0) {
            return self.IsDeleted(p0);
        }))
        .function("LastShape", optional_override([](BRepPrimAPI_MakeRevol& self) {
            return self.LastShape();
        }))
        .function("Revol", optional_override([](BRepPrimAPI_MakeRevol& self) {
            return self.Revol();
        }))
        ;

    // Class: BRepPrimAPI_MakeRevolution
    class_<BRepPrimAPI_MakeRevolution, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeRevolution")
        .constructor<const opencascade::handle<Geom_Curve> &>()
        .constructor<const opencascade::handle<Geom_Curve> &, const Standard_Real>()
        .constructor<const opencascade::handle<Geom_Curve> &, const Standard_Real, const Standard_Real>()
        .constructor<const opencascade::handle<Geom_Curve> &, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 &, const opencascade::handle<Geom_Curve> &, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("OneAxis", optional_override([](BRepPrimAPI_MakeRevolution& self) {
            return self.OneAxis();
        }))
        .function("Revolution", optional_override([](BRepPrimAPI_MakeRevolution& self) {
            return self.Revolution();
        }))
        ;

    // Class: BRepPrimAPI_MakeSphere
    class_<BRepPrimAPI_MakeSphere, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeSphere")
        .constructor<const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("OneAxis", optional_override([](BRepPrimAPI_MakeSphere& self) {
            return self.OneAxis();
        }))
        .function("Sphere", optional_override([](BRepPrimAPI_MakeSphere& self) {
            return self.Sphere();
        }))
        ;

    // Class: BRepPrimAPI_MakeTorus
    class_<BRepPrimAPI_MakeTorus, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeTorus")
        .constructor<const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("OneAxis", optional_override([](BRepPrimAPI_MakeTorus& self) {
            return self.OneAxis();
        }))
        .function("Torus", optional_override([](BRepPrimAPI_MakeTorus& self) {
            return self.Torus();
        }))
        ;

    // Class: BRepAlgoAPI_Check
    class_<BRepAlgoAPI_Check, base<BOPAlgo_Options>>("BRepAlgoAPI_Check")
        .constructor<>()
        .function("IsValid", optional_override([](BRepAlgoAPI_Check& self) {
            return self.IsValid();
        }))
        ;

    // Class: BRepAlgoAPI_BuilderAlgo
    class_<BRepAlgoAPI_BuilderAlgo, base<BRepAlgoAPI_Algo>>("BRepAlgoAPI_BuilderAlgo")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        .function("CheckInverted", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.CheckInverted();
        }))
        .function("HasDeleted", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.HasDeleted();
        }))
        .function("HasGenerated", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.HasGenerated();
        }))
        .function("HasHistory", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.HasHistory();
        }))
        .function("HasModified", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.HasModified();
        }))
        .function("History", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.History();
        }))
        .function("IsDeleted", optional_override([](BRepAlgoAPI_BuilderAlgo& self, const TopoDS_Shape & p0) {
            return self.IsDeleted(p0);
        }))
        .function("NonDestructive", optional_override([](BRepAlgoAPI_BuilderAlgo& self) {
            return self.NonDestructive();
        }))
        ;

    // Class: BRepAlgoAPI_Defeaturing
    class_<BRepAlgoAPI_Defeaturing, base<BRepAlgoAPI_Algo>>("BRepAlgoAPI_Defeaturing")
        .constructor<>()
        .function("HasDeleted", optional_override([](BRepAlgoAPI_Defeaturing& self) {
            return self.HasDeleted();
        }))
        .function("HasGenerated", optional_override([](BRepAlgoAPI_Defeaturing& self) {
            return self.HasGenerated();
        }))
        .function("HasHistory", optional_override([](BRepAlgoAPI_Defeaturing& self) {
            return self.HasHistory();
        }))
        .function("HasModified", optional_override([](BRepAlgoAPI_Defeaturing& self) {
            return self.HasModified();
        }))
        .function("History", optional_override([](BRepAlgoAPI_Defeaturing& self) {
            return self.History();
        }))
        .function("InputShape", optional_override([](BRepAlgoAPI_Defeaturing& self) {
            return self.InputShape();
        }))
        .function("IsDeleted", optional_override([](BRepAlgoAPI_Defeaturing& self, const TopoDS_Shape & p0) {
            return self.IsDeleted(p0);
        }))
        ;

    // Class: BRepAlgoAPI_BooleanOperation
    class_<BRepAlgoAPI_BooleanOperation, base<BRepAlgoAPI_BuilderAlgo>>("BRepAlgoAPI_BooleanOperation")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        .function("Shape1", optional_override([](BRepAlgoAPI_BooleanOperation& self) {
            return self.Shape1();
        }))
        .function("Shape2", optional_override([](BRepAlgoAPI_BooleanOperation& self) {
            return self.Shape2();
        }))
        ;

    // Class: BRepAlgoAPI_Splitter
    class_<BRepAlgoAPI_Splitter, base<BRepAlgoAPI_BuilderAlgo>>("BRepAlgoAPI_Splitter")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        ;

    // Class: BRepAlgoAPI_Common
    class_<BRepAlgoAPI_Common, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Common")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        ;

    // Class: BRepAlgoAPI_Cut
    class_<BRepAlgoAPI_Cut, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Cut")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        ;

    // Class: BRepAlgoAPI_Fuse
    class_<BRepAlgoAPI_Fuse, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Fuse")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        ;

    // Class: BRepAlgoAPI_Section
    class_<BRepAlgoAPI_Section, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Section")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        .constructor<const TopoDS_Shape &, const TopoDS_Shape &, const Standard_Boolean>()
        .constructor<const TopoDS_Shape &, const TopoDS_Shape &, const BOPAlgo_PaveFiller &, const Standard_Boolean>()
        .function("HasAncestorFaceOn1", optional_override([](BRepAlgoAPI_Section& self, const TopoDS_Shape & p0, TopoDS_Shape & p1) {
            return self.HasAncestorFaceOn1(p0, p1);
        }))
        .function("HasAncestorFaceOn2", optional_override([](BRepAlgoAPI_Section& self, const TopoDS_Shape & p0, TopoDS_Shape & p1) {
            return self.HasAncestorFaceOn2(p0, p1);
        }))
        ;

    // Class: BRepBuilderAPI
    class_<BRepBuilderAPI>("BRepBuilderAPI")
        .class_function("Plane", &BRepBuilderAPI::Plane)
        .class_function("Precision", &BRepBuilderAPI::Precision)
        ;

    // Class: BRepBuilderAPI_Command
    class_<BRepBuilderAPI_Command>("BRepBuilderAPI_Command")
        .function("IsDone", optional_override([](BRepBuilderAPI_Command& self) {
            return self.IsDone();
        }))
        ;

    // Class: BRepBuilderAPI_FastSewing
    class_<BRepBuilderAPI_FastSewing, base<Standard_Transient>>("BRepBuilderAPI_FastSewing")
        .constructor<const Standard_Real>()
        .function("Add", optional_override([](BRepBuilderAPI_FastSewing& self, const TopoDS_Shape & p0) {
            return self.Add(p0);
        }))
        .function("GetResult", optional_override([](BRepBuilderAPI_FastSewing& self) {
            return self.GetResult();
        }))
        .function("GetTolerance", optional_override([](BRepBuilderAPI_FastSewing& self) {
            return self.GetTolerance();
        }))
        ;

    // Class: BRepBuilderAPI_FindPlane
    class_<BRepBuilderAPI_FindPlane>("BRepBuilderAPI_FindPlane")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const Standard_Real>()
        .function("Found", optional_override([](BRepBuilderAPI_FindPlane& self) {
            return self.Found();
        }))
        .function("Plane", optional_override([](BRepBuilderAPI_FindPlane& self) {
            return self.Plane();
        }))
        ;

    // Class: BRepBuilderAPI_Sewing
    class_<BRepBuilderAPI_Sewing, base<Standard_Transient>>("BRepBuilderAPI_Sewing")
        .constructor<const Standard_Real, const Standard_Boolean, const Standard_Boolean, const Standard_Boolean, const Standard_Boolean>()
        .function("ContigousEdge", optional_override([](BRepBuilderAPI_Sewing& self, const Standard_Integer p0) {
            return self.ContigousEdge(p0);
        }))
        .function("DegeneratedShape", optional_override([](BRepBuilderAPI_Sewing& self, const Standard_Integer p0) {
            return self.DegeneratedShape(p0);
        }))
        .function("DeletedFace", optional_override([](BRepBuilderAPI_Sewing& self, const Standard_Integer p0) {
            return self.DeletedFace(p0);
        }))
        .function("FaceMode", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.FaceMode();
        }))
        .function("FloatingEdgesMode", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.FloatingEdgesMode();
        }))
        .function("FreeEdge", optional_override([](BRepBuilderAPI_Sewing& self, const Standard_Integer p0) {
            return self.FreeEdge(p0);
        }))
        .function("GetContext", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.GetContext();
        }))
        .function("IsDegenerated", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Shape & p0) {
            return self.IsDegenerated(p0);
        }))
        .function("IsModified", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Shape & p0) {
            return self.IsModified(p0);
        }))
        .function("IsModifiedSubShape", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Shape & p0) {
            return self.IsModifiedSubShape(p0);
        }))
        .function("IsSectionBound", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Edge & p0) {
            return self.IsSectionBound(p0);
        }))
        .function("LocalTolerancesMode", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.LocalTolerancesMode();
        }))
        .function("MaxTolerance", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.MaxTolerance();
        }))
        .function("MinTolerance", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.MinTolerance();
        }))
        .function("Modified", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Shape & p0) {
            return self.Modified(p0);
        }))
        .function("ModifiedSubShape", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Shape & p0) {
            return self.ModifiedSubShape(p0);
        }))
        .function("MultipleEdge", optional_override([](BRepBuilderAPI_Sewing& self, const Standard_Integer p0) {
            return self.MultipleEdge(p0);
        }))
        .function("NbContigousEdges", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.NbContigousEdges();
        }))
        .function("NbDegeneratedShapes", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.NbDegeneratedShapes();
        }))
        .function("NbDeletedFaces", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.NbDeletedFaces();
        }))
        .function("NbFreeEdges", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.NbFreeEdges();
        }))
        .function("NbMultipleEdges", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.NbMultipleEdges();
        }))
        .function("NonManifoldMode", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.NonManifoldMode();
        }))
        .function("SameParameterMode", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.SameParameterMode();
        }))
        .function("SectionToBoundary", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Edge & p0) {
            return self.SectionToBoundary(p0);
        }))
        .function("SewedShape", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.SewedShape();
        }))
        .function("Tolerance", optional_override([](BRepBuilderAPI_Sewing& self) {
            return self.Tolerance();
        }))
        .function("WhichFace", optional_override([](BRepBuilderAPI_Sewing& self, const TopoDS_Edge & p0, const Standard_Integer p1) {
            return self.WhichFace(p0, p1);
        }))
        ;

    // Class: BRepBuilderAPI_MakeShape
    class_<BRepBuilderAPI_MakeShape, base<BRepBuilderAPI_Command>>("BRepBuilderAPI_MakeShape")
        .function("IsDeleted", optional_override([](BRepBuilderAPI_MakeShape& self, const TopoDS_Shape & p0) {
            return self.IsDeleted(p0);
        }))
        .function("Shape", optional_override([](BRepBuilderAPI_MakeShape& self) {
            return self.Shape();
        }))
        ;

    // Class: BRepBuilderAPI_MakeEdge
    class_<BRepBuilderAPI_MakeEdge, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeEdge")
        .constructor<>()
        .constructor<const TopoDS_Vertex &, const TopoDS_Vertex &>()
        .constructor<const gp_Lin &>()
        .constructor<const gp_Lin &, const Standard_Real, const Standard_Real>()
        .constructor<const opencascade::handle<Geom_Curve> &, const gp_Pnt &, const gp_Pnt &, const Standard_Real, const Standard_Real>()
        .constructor<const opencascade::handle<Geom2d_Curve> &, const opencascade::handle<Geom_Surface> &, const Standard_Real, const Standard_Real>()
        .constructor<const opencascade::handle<Geom2d_Curve> &, const opencascade::handle<Geom_Surface> &, const gp_Pnt &, const gp_Pnt &, const Standard_Real, const Standard_Real>()
        .function("Edge", optional_override([](BRepBuilderAPI_MakeEdge& self) {
            return self.Edge();
        }))
        .function("Error", optional_override([](BRepBuilderAPI_MakeEdge& self) {
            return self.Error();
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeEdge& self) {
            return self.IsDone();
        }))
        .function("Vertex1", optional_override([](BRepBuilderAPI_MakeEdge& self) {
            return self.Vertex1();
        }))
        .function("Vertex2", optional_override([](BRepBuilderAPI_MakeEdge& self) {
            return self.Vertex2();
        }))
        ;

    // Class: BRepBuilderAPI_MakeEdge2d
    class_<BRepBuilderAPI_MakeEdge2d, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeEdge2d")
        .constructor<const TopoDS_Vertex &, const TopoDS_Vertex &>()
        .constructor<const gp_Lin2d &>()
        .constructor<const gp_Lin2d &, const Standard_Real, const Standard_Real>()
        .constructor<const opencascade::handle<Geom2d_Curve> &, const gp_Pnt2d &, const gp_Pnt2d &, const Standard_Real, const Standard_Real>()
        .function("Edge", optional_override([](BRepBuilderAPI_MakeEdge2d& self) {
            return self.Edge();
        }))
        .function("Error", optional_override([](BRepBuilderAPI_MakeEdge2d& self) {
            return self.Error();
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeEdge2d& self) {
            return self.IsDone();
        }))
        .function("Vertex1", optional_override([](BRepBuilderAPI_MakeEdge2d& self) {
            return self.Vertex1();
        }))
        .function("Vertex2", optional_override([](BRepBuilderAPI_MakeEdge2d& self) {
            return self.Vertex2();
        }))
        ;

    // Class: BRepBuilderAPI_MakeFace
    class_<BRepBuilderAPI_MakeFace, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeFace")
        .constructor<>()
        .constructor<const TopoDS_Face &>()
        .constructor<const opencascade::handle<Geom_Surface> &, const Standard_Real>()
        .constructor<const gp_Pln &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const opencascade::handle<Geom_Surface> &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pln &, const TopoDS_Wire &, const Standard_Boolean>()
        .function("Error", optional_override([](BRepBuilderAPI_MakeFace& self) {
            return self.Error();
        }))
        .function("Face", optional_override([](BRepBuilderAPI_MakeFace& self) {
            return self.Face();
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeFace& self) {
            return self.IsDone();
        }))
        ;

    // Class: BRepBuilderAPI_MakePolygon
    class_<BRepBuilderAPI_MakePolygon, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakePolygon")
        .constructor<>()
        .constructor<const gp_Pnt &, const gp_Pnt &>()
        .constructor<const gp_Pnt &, const gp_Pnt &, const gp_Pnt &, const Standard_Boolean>()
        .constructor<const gp_Pnt &, const gp_Pnt &, const gp_Pnt &, const gp_Pnt &, const Standard_Boolean>()
        .function("Added", optional_override([](BRepBuilderAPI_MakePolygon& self) {
            return self.Added();
        }))
        .function("Edge", optional_override([](BRepBuilderAPI_MakePolygon& self) {
            return self.Edge();
        }))
        .function("FirstVertex", optional_override([](BRepBuilderAPI_MakePolygon& self) {
            return self.FirstVertex();
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakePolygon& self) {
            return self.IsDone();
        }))
        .function("LastVertex", optional_override([](BRepBuilderAPI_MakePolygon& self) {
            return self.LastVertex();
        }))
        .function("Wire", optional_override([](BRepBuilderAPI_MakePolygon& self) {
            return self.Wire();
        }))
        ;

    // Class: BRepBuilderAPI_MakeShapeOnMesh
    class_<BRepBuilderAPI_MakeShapeOnMesh, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeShapeOnMesh")
        .constructor<const opencascade::handle<Poly_Triangulation> &>()
        ;

    // Class: BRepBuilderAPI_MakeShell
    class_<BRepBuilderAPI_MakeShell, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeShell")
        .constructor<>()
        .constructor<const opencascade::handle<Geom_Surface> &, const Standard_Boolean>()
        .constructor<const opencascade::handle<Geom_Surface> &, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Boolean>()
        .function("Error", optional_override([](BRepBuilderAPI_MakeShell& self) {
            return self.Error();
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeShell& self) {
            return self.IsDone();
        }))
        .function("Shell", optional_override([](BRepBuilderAPI_MakeShell& self) {
            return self.Shell();
        }))
        ;

    // Class: BRepBuilderAPI_MakeSolid
    class_<BRepBuilderAPI_MakeSolid, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeSolid")
        .constructor<>()
        .constructor<const TopoDS_CompSolid &>()
        .constructor<const TopoDS_Shell &, const TopoDS_Shell &>()
        .constructor<const TopoDS_Shell &, const TopoDS_Shell &, const TopoDS_Shell &>()
        .function("IsDeleted", optional_override([](BRepBuilderAPI_MakeSolid& self, const TopoDS_Shape & p0) {
            return self.IsDeleted(p0);
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeSolid& self) {
            return self.IsDone();
        }))
        .function("Solid", optional_override([](BRepBuilderAPI_MakeSolid& self) {
            return self.Solid();
        }))
        ;

    // Class: BRepBuilderAPI_MakeVertex
    class_<BRepBuilderAPI_MakeVertex, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeVertex")
        .constructor<const gp_Pnt &>()
        .function("Vertex", optional_override([](BRepBuilderAPI_MakeVertex& self) {
            return self.Vertex();
        }))
        ;

    // Class: BRepBuilderAPI_MakeWire
    class_<BRepBuilderAPI_MakeWire, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_MakeWire")
        .constructor<>()
        .constructor<const TopoDS_Edge &>()
        .constructor<const TopoDS_Edge &, const TopoDS_Edge &>()
        .constructor<const TopoDS_Edge &, const TopoDS_Edge &, const TopoDS_Edge &>()
        .constructor<const TopoDS_Edge &, const TopoDS_Edge &, const TopoDS_Edge &, const TopoDS_Edge &>()
        .function("Edge", optional_override([](BRepBuilderAPI_MakeWire& self) {
            return self.Edge();
        }))
        .function("Error", optional_override([](BRepBuilderAPI_MakeWire& self) {
            return self.Error();
        }))
        .function("IsDone", optional_override([](BRepBuilderAPI_MakeWire& self) {
            return self.IsDone();
        }))
        .function("Vertex", optional_override([](BRepBuilderAPI_MakeWire& self) {
            return self.Vertex();
        }))
        .function("Wire", optional_override([](BRepBuilderAPI_MakeWire& self) {
            return self.Wire();
        }))
        ;

    // Class: BRepBuilderAPI_ModifyShape
    class_<BRepBuilderAPI_ModifyShape, base<BRepBuilderAPI_MakeShape>>("BRepBuilderAPI_ModifyShape")
        .function("ModifiedShape", optional_override([](BRepBuilderAPI_ModifyShape& self, const TopoDS_Shape & p0) {
            return self.ModifiedShape(p0);
        }))
        ;

    // Class: BRepBuilderAPI_Copy
    class_<BRepBuilderAPI_Copy, base<BRepBuilderAPI_ModifyShape>>("BRepBuilderAPI_Copy")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const Standard_Boolean, const Standard_Boolean>()
        ;

    // Class: BRepBuilderAPI_GTransform
    class_<BRepBuilderAPI_GTransform, base<BRepBuilderAPI_ModifyShape>>("BRepBuilderAPI_GTransform")
        .constructor<const gp_GTrsf &>()
        .constructor<const TopoDS_Shape &, const gp_GTrsf &, const Standard_Boolean>()
        .function("ModifiedShape", optional_override([](BRepBuilderAPI_GTransform& self, const TopoDS_Shape & p0) {
            return self.ModifiedShape(p0);
        }))
        ;

    // Class: BRepBuilderAPI_NurbsConvert
    class_<BRepBuilderAPI_NurbsConvert, base<BRepBuilderAPI_ModifyShape>>("BRepBuilderAPI_NurbsConvert")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const Standard_Boolean>()
        .function("ModifiedShape", optional_override([](BRepBuilderAPI_NurbsConvert& self, const TopoDS_Shape & p0) {
            return self.ModifiedShape(p0);
        }))
        ;

    // Class: BRepBuilderAPI_Transform
    class_<BRepBuilderAPI_Transform, base<BRepBuilderAPI_ModifyShape>>("BRepBuilderAPI_Transform")
        .constructor<const gp_Trsf &>()
        .constructor<const TopoDS_Shape &, const gp_Trsf &, const Standard_Boolean, const Standard_Boolean>()
        .function("ModifiedShape", optional_override([](BRepBuilderAPI_Transform& self, const TopoDS_Shape & p0) {
            return self.ModifiedShape(p0);
        }))
        ;

    // Class: STEPControl_ActorRead
    class_<STEPControl_ActorRead, base<Transfer_ActorOfTransientProcess>>("STEPControl_ActorRead")
        .constructor<const opencascade::handle<Interface_InterfaceModel> &>()
        .function("Recognize", optional_override([](STEPControl_ActorRead& self, const opencascade::handle<Standard_Transient> & p0) {
            return self.Recognize(p0);
        }))
        ;

    // Class: STEPControl_ActorWrite
    class_<STEPControl_ActorWrite, base<Transfer_ActorOfFinderProcess>>("STEPControl_ActorWrite")
        .constructor<>()
        .function("GroupMode", optional_override([](STEPControl_ActorWrite& self) {
            return self.GroupMode();
        }))
        .function("IsAssembly", optional_override([](STEPControl_ActorWrite& self, const opencascade::handle<StepData_StepModel> & p0, TopoDS_Shape & p1) {
            return self.IsAssembly(p0, p1);
        }))
        .function("Mode", optional_override([](STEPControl_ActorWrite& self) {
            return self.Mode();
        }))
        .function("Recognize", optional_override([](STEPControl_ActorWrite& self, const opencascade::handle<Transfer_Finder> & p0) {
            return self.Recognize(p0);
        }))
        ;

    // Class: STEPControl_Controller
    class_<STEPControl_Controller, base<XSControl_Controller>>("STEPControl_Controller")
        .constructor<>()
        .function("ActorRead", optional_override([](STEPControl_Controller& self, const opencascade::handle<Interface_InterfaceModel> & p0) {
            return self.ActorRead(p0);
        }))
        .function("Customise", optional_override([](STEPControl_Controller& self, opencascade::handle<XSControl_WorkSession> & p0) {
            return self.Customise(p0);
        }))
        .class_function("Init", &STEPControl_Controller::Init)
        .function("NewModel", optional_override([](STEPControl_Controller& self) {
            return self.NewModel();
        }))
        ;

    // Class: STEPControl_Reader
    class_<STEPControl_Reader, base<XSControl_Reader>>("STEPControl_Reader")
        .constructor<>()
        .constructor<const opencascade::handle<XSControl_WorkSession> &, const Standard_Boolean>()
        .function("NbRootsForTransfer", optional_override([](STEPControl_Reader& self) {
            return self.NbRootsForTransfer();
        }))
        .function("ReadFile", optional_override([](STEPControl_Reader& self, Standard_CString p0) {
            return self.ReadFile(p0);
        }))
        .function("ReadStream", optional_override([](STEPControl_Reader& self, Standard_CString p0, std::istream & p1) {
            return self.ReadStream(p0, p1);
        }))
        .function("StepModel", optional_override([](STEPControl_Reader& self) {
            return self.StepModel();
        }))
        .function("SystemLengthUnit", optional_override([](STEPControl_Reader& self) {
            return self.SystemLengthUnit();
        }))
        ;

    // Class: STEPControl_Writer
    class_<STEPControl_Writer>("STEPControl_Writer")
        .constructor<>()
        .constructor<const opencascade::handle<XSControl_WorkSession> &, const Standard_Boolean>()
        .function("GetShapeFixParameters", optional_override([](STEPControl_Writer& self) {
            return self.GetShapeFixParameters();
        }))
        .function("GetShapeProcessFlags", optional_override([](STEPControl_Writer& self) {
            return self.GetShapeProcessFlags();
        }))
        .function("Model", optional_override([](STEPControl_Writer& self, const Standard_Boolean p0) {
            return self.Model(p0);
        }))
        .function("WS", optional_override([](STEPControl_Writer& self) {
            return self.WS();
        }))
        .function("Write", optional_override([](STEPControl_Writer& self, Standard_CString p0) {
            return self.Write(p0);
        }))
        .function("WriteStream", optional_override([](STEPControl_Writer& self, std::ostream& p0) {
            return self.WriteStream(p0);
        }))
        ;

    // Class: BRepMesh_IncrementalMesh
    class_<BRepMesh_IncrementalMesh, base<BRepMesh_DiscretRoot>>("BRepMesh_IncrementalMesh")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const Standard_Real, const Standard_Boolean, const Standard_Real, const Standard_Boolean>()
        .function("GetStatusFlags", optional_override([](BRepMesh_IncrementalMesh& self) {
            return self.GetStatusFlags();
        }))
        .function("IsModified", optional_override([](BRepMesh_IncrementalMesh& self) {
            return self.IsModified();
        }))
        .class_function("IsParallelDefault", &BRepMesh_IncrementalMesh::IsParallelDefault)
        ;

    // Class: TopExp
    class_<TopExp>("TopExp")
        .class_function("CommonVertex", &TopExp::CommonVertex)
        .class_function("FirstVertex", &TopExp::FirstVertex)
        .class_function("LastVertex", &TopExp::LastVertex)
        ;

    // Class: TopExp_Explorer
    class_<TopExp_Explorer>("TopExp_Explorer")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const TopAbs_ShapeEnum, const TopAbs_ShapeEnum>()
        .function("Current", optional_override([](TopExp_Explorer& self) {
            return self.Current();
        }))
        .function("Depth", optional_override([](TopExp_Explorer& self) {
            return self.Depth();
        }))
        .function("ExploredShape", optional_override([](TopExp_Explorer& self) {
            return self.ExploredShape();
        }))
        .function("More", optional_override([](TopExp_Explorer& self) {
            return self.More();
        }))
        .function("Value", optional_override([](TopExp_Explorer& self) {
            return self.Value();
        }))
        ;

    // Class: Bnd_B2d
    class_<Bnd_B2d>("Bnd_B2d")
        .constructor<>()
        .constructor<const gp_XY &, const gp_XY &>()
        .function("CornerMax", optional_override([](Bnd_B2d& self) {
            return self.CornerMax();
        }))
        .function("CornerMin", optional_override([](Bnd_B2d& self) {
            return self.CornerMin();
        }))
        .function("IsIn", optional_override([](Bnd_B2d& self, const Bnd_B2d & p0) {
            return self.IsIn(p0);
        }))
        .function("IsOut", optional_override([](Bnd_B2d& self, const gp_XY & p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_B2d& self) {
            return self.IsVoid();
        }))
        .function("Limit", optional_override([](Bnd_B2d& self, const Bnd_B2d & p0) {
            return self.Limit(p0);
        }))
        .function("SquareExtent", optional_override([](Bnd_B2d& self) {
            return self.SquareExtent();
        }))
        .function("Transformed", optional_override([](Bnd_B2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        ;

    // Class: Bnd_B2f
    class_<Bnd_B2f>("Bnd_B2f")
        .constructor<>()
        .constructor<const gp_XY &, const gp_XY &>()
        .function("CornerMax", optional_override([](Bnd_B2f& self) {
            return self.CornerMax();
        }))
        .function("CornerMin", optional_override([](Bnd_B2f& self) {
            return self.CornerMin();
        }))
        .function("IsIn", optional_override([](Bnd_B2f& self, const Bnd_B2f & p0) {
            return self.IsIn(p0);
        }))
        .function("IsOut", optional_override([](Bnd_B2f& self, const gp_XY & p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_B2f& self) {
            return self.IsVoid();
        }))
        .function("Limit", optional_override([](Bnd_B2f& self, const Bnd_B2f & p0) {
            return self.Limit(p0);
        }))
        .function("SquareExtent", optional_override([](Bnd_B2f& self) {
            return self.SquareExtent();
        }))
        .function("Transformed", optional_override([](Bnd_B2f& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        ;

    // Class: Bnd_B3d
    class_<Bnd_B3d>("Bnd_B3d")
        .constructor<>()
        .constructor<const gp_XYZ &, const gp_XYZ &>()
        .function("CornerMax", optional_override([](Bnd_B3d& self) {
            return self.CornerMax();
        }))
        .function("CornerMin", optional_override([](Bnd_B3d& self) {
            return self.CornerMin();
        }))
        .function("IsIn", optional_override([](Bnd_B3d& self, const Bnd_B3d & p0) {
            return self.IsIn(p0);
        }))
        .function("IsOut", optional_override([](Bnd_B3d& self, const gp_XYZ & p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_B3d& self) {
            return self.IsVoid();
        }))
        .function("Limit", optional_override([](Bnd_B3d& self, const Bnd_B3d & p0) {
            return self.Limit(p0);
        }))
        .function("SquareExtent", optional_override([](Bnd_B3d& self) {
            return self.SquareExtent();
        }))
        .function("Transformed", optional_override([](Bnd_B3d& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        ;

    // Class: Bnd_B3f
    class_<Bnd_B3f>("Bnd_B3f")
        .constructor<>()
        .constructor<const gp_XYZ &, const gp_XYZ &>()
        .function("CornerMax", optional_override([](Bnd_B3f& self) {
            return self.CornerMax();
        }))
        .function("CornerMin", optional_override([](Bnd_B3f& self) {
            return self.CornerMin();
        }))
        .function("IsIn", optional_override([](Bnd_B3f& self, const Bnd_B3f & p0) {
            return self.IsIn(p0);
        }))
        .function("IsOut", optional_override([](Bnd_B3f& self, const gp_XYZ & p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_B3f& self) {
            return self.IsVoid();
        }))
        .function("Limit", optional_override([](Bnd_B3f& self, const Bnd_B3f & p0) {
            return self.Limit(p0);
        }))
        .function("SquareExtent", optional_override([](Bnd_B3f& self) {
            return self.SquareExtent();
        }))
        .function("Transformed", optional_override([](Bnd_B3f& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        ;

    // Class: Bnd_BoundSortBox
    class_<Bnd_BoundSortBox>("Bnd_BoundSortBox")
        .constructor<>()
        ;

    // Class: Bnd_Box
    class_<Bnd_Box>("Bnd_Box")
        .constructor<>()
        .constructor<const gp_Pnt &, const gp_Pnt &>()
        .function("CornerMax", optional_override([](Bnd_Box& self) {
            return self.CornerMax();
        }))
        .function("CornerMin", optional_override([](Bnd_Box& self) {
            return self.CornerMin();
        }))
        .function("Distance", optional_override([](Bnd_Box& self, const Bnd_Box & p0) {
            return self.Distance(p0);
        }))
        .function("FinitePart", optional_override([](Bnd_Box& self) {
            return self.FinitePart();
        }))
        .function("GetGap", optional_override([](Bnd_Box& self) {
            return self.GetGap();
        }))
        .function("HasFinitePart", optional_override([](Bnd_Box& self) {
            return self.HasFinitePart();
        }))
        .function("IsOpen", optional_override([](Bnd_Box& self) {
            return self.IsOpen();
        }))
        .function("IsOpenXmax", optional_override([](Bnd_Box& self) {
            return self.IsOpenXmax();
        }))
        .function("IsOpenXmin", optional_override([](Bnd_Box& self) {
            return self.IsOpenXmin();
        }))
        .function("IsOpenYmax", optional_override([](Bnd_Box& self) {
            return self.IsOpenYmax();
        }))
        .function("IsOpenYmin", optional_override([](Bnd_Box& self) {
            return self.IsOpenYmin();
        }))
        .function("IsOpenZmax", optional_override([](Bnd_Box& self) {
            return self.IsOpenZmax();
        }))
        .function("IsOpenZmin", optional_override([](Bnd_Box& self) {
            return self.IsOpenZmin();
        }))
        .function("IsOut", optional_override([](Bnd_Box& self, const gp_Pnt & p0) {
            return self.IsOut(p0);
        }))
        .function("IsThin", optional_override([](Bnd_Box& self, const Standard_Real p0) {
            return self.IsThin(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_Box& self) {
            return self.IsVoid();
        }))
        .function("IsWhole", optional_override([](Bnd_Box& self) {
            return self.IsWhole();
        }))
        .function("IsXThin", optional_override([](Bnd_Box& self, const Standard_Real p0) {
            return self.IsXThin(p0);
        }))
        .function("IsYThin", optional_override([](Bnd_Box& self, const Standard_Real p0) {
            return self.IsYThin(p0);
        }))
        .function("IsZThin", optional_override([](Bnd_Box& self, const Standard_Real p0) {
            return self.IsZThin(p0);
        }))
        .function("SquareExtent", optional_override([](Bnd_Box& self) {
            return self.SquareExtent();
        }))
        .function("Transformed", optional_override([](Bnd_Box& self, const gp_Trsf & p0) {
            return self.Transformed(p0);
        }))
        ;

    // Class: Bnd_Box2d
    class_<Bnd_Box2d>("Bnd_Box2d")
        .constructor<>()
        .function("GetGap", optional_override([](Bnd_Box2d& self) {
            return self.GetGap();
        }))
        .function("IsOpenXmax", optional_override([](Bnd_Box2d& self) {
            return self.IsOpenXmax();
        }))
        .function("IsOpenXmin", optional_override([](Bnd_Box2d& self) {
            return self.IsOpenXmin();
        }))
        .function("IsOpenYmax", optional_override([](Bnd_Box2d& self) {
            return self.IsOpenYmax();
        }))
        .function("IsOpenYmin", optional_override([](Bnd_Box2d& self) {
            return self.IsOpenYmin();
        }))
        .function("IsOut", optional_override([](Bnd_Box2d& self, const gp_Pnt2d & p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_Box2d& self) {
            return self.IsVoid();
        }))
        .function("IsWhole", optional_override([](Bnd_Box2d& self) {
            return self.IsWhole();
        }))
        .function("SquareExtent", optional_override([](Bnd_Box2d& self) {
            return self.SquareExtent();
        }))
        .function("Transformed", optional_override([](Bnd_Box2d& self, const gp_Trsf2d & p0) {
            return self.Transformed(p0);
        }))
        ;

    // Class: Bnd_OBB
    class_<Bnd_OBB>("Bnd_OBB")
        .constructor<>()
        .constructor<const gp_Pnt &, const gp_Dir &, const gp_Dir &, const gp_Dir &, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Bnd_Box &>()
        .function("Center", optional_override([](Bnd_OBB& self) {
            return self.Center();
        }))
        .function("GetVertex", optional_override([](Bnd_OBB& self, gp_Pnt p0) {
            return self.GetVertex(p0);
        }))
        .function("IsAABox", optional_override([](Bnd_OBB& self) {
            return self.IsAABox();
        }))
        .function("IsCompletelyInside", optional_override([](Bnd_OBB& self, const Bnd_OBB & p0) {
            return self.IsCompletelyInside(p0);
        }))
        .function("IsOut", optional_override([](Bnd_OBB& self, const Bnd_OBB & p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_OBB& self) {
            return self.IsVoid();
        }))
        .function("Position", optional_override([](Bnd_OBB& self) {
            return self.Position();
        }))
        .function("SquareExtent", optional_override([](Bnd_OBB& self) {
            return self.SquareExtent();
        }))
        .function("XDirection", optional_override([](Bnd_OBB& self) {
            return self.XDirection();
        }))
        .function("XHSize", optional_override([](Bnd_OBB& self) {
            return self.XHSize();
        }))
        .function("YDirection", optional_override([](Bnd_OBB& self) {
            return self.YDirection();
        }))
        .function("YHSize", optional_override([](Bnd_OBB& self) {
            return self.YHSize();
        }))
        .function("ZDirection", optional_override([](Bnd_OBB& self) {
            return self.ZDirection();
        }))
        .function("ZHSize", optional_override([](Bnd_OBB& self) {
            return self.ZHSize();
        }))
        ;

    // Class: Bnd_Range
    class_<Bnd_Range>("Bnd_Range")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Delta", optional_override([](Bnd_Range& self) {
            return self.Delta();
        }))
        .function("IsIntersected", optional_override([](Bnd_Range& self, const Standard_Real p0, const Standard_Real p1) {
            return self.IsIntersected(p0, p1);
        }))
        .function("IsOut", optional_override([](Bnd_Range& self, Standard_Real p0) {
            return self.IsOut(p0);
        }))
        .function("IsVoid", optional_override([](Bnd_Range& self) {
            return self.IsVoid();
        }))
        .function("Shifted", optional_override([](Bnd_Range& self, const Standard_Real p0) {
            return self.Shifted(p0);
        }))
        .function("Union", optional_override([](Bnd_Range& self, const Bnd_Range & p0) {
            return self.Union(p0);
        }))
        ;

    // Class: Bnd_Sphere
    class_<Bnd_Sphere>("Bnd_Sphere")
        .constructor<>()
        .constructor<const gp_XYZ &, const Standard_Real, const Standard_Integer, const Standard_Integer>()
        .function("Center", optional_override([](Bnd_Sphere& self) {
            return self.Center();
        }))
        .function("Distance", optional_override([](Bnd_Sphere& self, const gp_XYZ & p0) {
            return self.Distance(p0);
        }))
        .function("IsOut", optional_override([](Bnd_Sphere& self, const Bnd_Sphere & p0) {
            return self.IsOut(p0);
        }))
        .function("IsValid", optional_override([](Bnd_Sphere& self) {
            return self.IsValid();
        }))
        .function("Radius", optional_override([](Bnd_Sphere& self) {
            return self.Radius();
        }))
        .function("SquareDistance", optional_override([](Bnd_Sphere& self, const gp_XYZ & p0) {
            return self.SquareDistance(p0);
        }))
        .function("SquareExtent", optional_override([](Bnd_Sphere& self) {
            return self.SquareExtent();
        }))
        .function("U", optional_override([](Bnd_Sphere& self) {
            return self.U();
        }))
        .function("V", optional_override([](Bnd_Sphere& self) {
            return self.V();
        }))
        ;

    // Class: Bnd_Tools
    class_<Bnd_Tools>("Bnd_Tools")
        .function("Bnd2BVH", optional_override([](Bnd_Tools& self, const Bnd_Box2d & p0) {
            return self.Bnd2BVH(p0);
        }))
        ;
}
