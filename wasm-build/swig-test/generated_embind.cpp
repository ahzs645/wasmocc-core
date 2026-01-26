// Auto-generated Embind bindings from SWIG .i files
// Do not edit manually

#include <emscripten/bind.h>

using namespace emscripten;

EMSCRIPTEN_BINDINGS(occt) {

    // Enum: gp_EulerSequence
    enum_<gp_EulerSequence>("gp_EulerSequence")
        .value("gp_EulerAngles", gp_EulerAngles)
        .value("gp_YawPitchRoll", gp_YawPitchRoll)
        .value("gp_Extrinsic_XYZ", gp_Extrinsic_XYZ)
        .value("gp_Extrinsic_XZY", gp_Extrinsic_XZY)
        .value("gp_Extrinsic_YZX", gp_Extrinsic_YZX)
        .value("gp_Extrinsic_YXZ", gp_Extrinsic_YXZ)
        .value("gp_Extrinsic_ZXY", gp_Extrinsic_ZXY)
        .value("gp_Extrinsic_ZYX", gp_Extrinsic_ZYX)
        .value("gp_Intrinsic_XYZ", gp_Intrinsic_XYZ)
        .value("gp_Intrinsic_XZY", gp_Intrinsic_XZY)
        .value("gp_Intrinsic_YZX", gp_Intrinsic_YZX)
        .value("gp_Intrinsic_YXZ", gp_Intrinsic_YXZ)
        .value("gp_Intrinsic_ZXY", gp_Intrinsic_ZXY)
        .value("gp_Intrinsic_ZYX", gp_Intrinsic_ZYX)
        .value("gp_Extrinsic_XYX", gp_Extrinsic_XYX)
        .value("gp_Extrinsic_XZX", gp_Extrinsic_XZX)
        .value("gp_Extrinsic_YZY", gp_Extrinsic_YZY)
        .value("gp_Extrinsic_YXY", gp_Extrinsic_YXY)
        .value("gp_Extrinsic_ZYZ", gp_Extrinsic_ZYZ)
        .value("gp_Extrinsic_ZXZ", gp_Extrinsic_ZXZ)
        .value("gp_Intrinsic_XYX", gp_Intrinsic_XYX)
        .value("gp_Intrinsic_XZX", gp_Intrinsic_XZX)
        .value("gp_Intrinsic_YZY", gp_Intrinsic_YZY)
        .value("gp_Intrinsic_YXY", gp_Intrinsic_YXY)
        .value("gp_Intrinsic_ZXZ", gp_Intrinsic_ZXZ)
        .value("gp_Intrinsic_ZYZ", gp_Intrinsic_ZYZ);

    // Enum: gp_TrsfForm
    enum_<gp_TrsfForm>("gp_TrsfForm")
        .value("gp_Identity", gp_Identity)
        .value("gp_Rotation", gp_Rotation)
        .value("gp_Translation", gp_Translation)
        .value("gp_PntMirror", gp_PntMirror)
        .value("gp_Ax1Mirror", gp_Ax1Mirror)
        .value("gp_Ax2Mirror", gp_Ax2Mirror)
        .value("gp_Scale", gp_Scale)
        .value("gp_CompoundTrsf", gp_CompoundTrsf)
        .value("gp_Other", gp_Other);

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
        .function("Angle", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Direction", optional_override([](
            gp_Ax1& self
        ) { return self.Direction(
        ); })
        .function("s", optional_override([](
            gp_Ax1& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("IsCoaxial", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & Other arg
            , const Standard_Real AngularTolerance arg
            , const Standard_Real LinearTolerance arg
        ) { return self.IsCoaxial(
            arg, arg, arg
        ); })
        .function("IsNormal", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsNormal(
            theOther, theAngularTolerance
        ); })
        .function("IsOpposite", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsOpposite(
            theOther, theAngularTolerance
        ); })
        .function("IsParallel", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsParallel(
            theOther, theAngularTolerance
        ); })
        .function("Location", optional_override([](
            gp_Ax1& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & P
        ) { return self.Mirror(
            P
        ); })
        .function("Mirror", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & A1 arg
        ) { return self.Mirror(
            arg
        ); })
        .function("Mirror", optional_override([](
            gp_Ax1& self
            , const gp_Ax2 & A2 arg
        ) { return self.Mirror(
            arg
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & P
        ) { return self.Mirrored(
            P
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & A1 arg
        ) { return self.Mirrored(
            arg
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax1& self
            , const gp_Ax2 & A2 arg
        ) { return self.Mirrored(
            arg
        ); })
        .function("Reverse", optional_override([](
            gp_Ax1& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Ax1& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAngRad
        ) { return self.Rotate(
            theA1, theAngRad
        ); })
        .function("Rotated", optional_override([](
            gp_Ax1& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAngRad
        ) { return self.Rotated(
            theA1, theAngRad
        ); })
        .function("Scale", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetDirection", optional_override([](
            gp_Ax1& self
            , const gp_Dir & theV
        ) { return self.SetDirection(
            theV
        ); })
        .function("SetLocation", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("Transform", optional_override([](
            gp_Ax1& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Ax1& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Ax1& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Ax1& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Ax1& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        ;

    // Class: gp_Ax2
    class_<gp_Ax2>("gp_Ax2")
        .constructor<>()
        .constructor<const gp_Pnt &, const gp_Dir &, const gp_Dir & Vx>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](
            gp_Ax2& self
            , const gp_Ax2 & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Axis", optional_override([](
            gp_Ax2& self
        ) { return self.Axis(
        ); })
        .function("Direction", optional_override([](
            gp_Ax2& self
        ) { return self.Direction(
        ); })
        .function("s", optional_override([](
            gp_Ax2& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("IsCoplanar", optional_override([](
            gp_Ax2& self
            , const gp_Ax2 & Other arg
            , const Standard_Real LinearTolerance arg
            , const Standard_Real AngularTolerance arg
        ) { return self.IsCoplanar(
            arg, arg, arg
        ); })
        .function("IsCoplanar", optional_override([](
            gp_Ax2& self
            , const gp_Ax1 & A1 arg
            , const Standard_Real LinearTolerance arg
            , const Standard_Real AngularTolerance arg
        ) { return self.IsCoplanar(
            arg, arg, arg
        ); })
        .function("Location", optional_override([](
            gp_Ax2& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & P
        ) { return self.Mirror(
            P
        ); })
        .function("Mirror", optional_override([](
            gp_Ax2& self
            , const gp_Ax1 & A1 arg
        ) { return self.Mirror(
            arg
        ); })
        .function("Mirror", optional_override([](
            gp_Ax2& self
            , const gp_Ax2 & A2 arg
        ) { return self.Mirror(
            arg
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & P
        ) { return self.Mirrored(
            P
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax2& self
            , const gp_Ax1 & A1 arg
        ) { return self.Mirrored(
            arg
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax2& self
            , const gp_Ax2 & A2 arg
        ) { return self.Mirrored(
            arg
        ); })
        .function("Rotate", optional_override([](
            gp_Ax2& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Ax2& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Ax2& self
            , const gp_Ax1 & A1 arg
        ) { return self.SetAxis(
            arg
        ); })
        .function("SetDirection", optional_override([](
            gp_Ax2& self
            , const gp_Dir & V
        ) { return self.SetDirection(
            V
        ); })
        .function("SetLocation", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetXDirection", optional_override([](
            gp_Ax2& self
            , const gp_Dir & theVx
        ) { return self.SetXDirection(
            theVx
        ); })
        .function("SetYDirection", optional_override([](
            gp_Ax2& self
            , const gp_Dir & theVy
        ) { return self.SetYDirection(
            theVy
        ); })
        .function("Transform", optional_override([](
            gp_Ax2& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Ax2& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Ax2& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Ax2& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Ax2& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XDirection", optional_override([](
            gp_Ax2& self
        ) { return self.XDirection(
        ); })
        .function("YDirection", optional_override([](
            gp_Ax2& self
        ) { return self.YDirection(
        ); })
        ;

    // Class: gp_Ax22d
    class_<gp_Ax22d>("gp_Ax22d")
        .constructor<>()
        .constructor<const gp_Pnt2d &, const gp_Dir2d &, const gp_Dir2d &>()
        .constructor<const gp_Ax2d &, const Standard_Boolean>()
        .function("Location", optional_override([](
            gp_Ax22d& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Ax22d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax22d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Rotate", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Ax22d& self
            , const gp_Ax22d & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetXAxis", optional_override([](
            gp_Ax22d& self
            , const gp_Ax2d & theA1
        ) { return self.SetXAxis(
            theA1
        ); })
        .function("SetXDirection", optional_override([](
            gp_Ax22d& self
            , const gp_Dir2d & theVx
        ) { return self.SetXDirection(
            theVx
        ); })
        .function("SetYAxis", optional_override([](
            gp_Ax22d& self
            , const gp_Ax2d & theA1
        ) { return self.SetYAxis(
            theA1
        ); })
        .function("SetYDirection", optional_override([](
            gp_Ax22d& self
            , const gp_Dir2d & theVy
        ) { return self.SetYDirection(
            theVy
        ); })
        .function("Transform", optional_override([](
            gp_Ax22d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Ax22d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Ax22d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Ax22d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Ax22d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Ax22d& self
        ) { return self.XAxis(
        ); })
        .function("XDirection", optional_override([](
            gp_Ax22d& self
        ) { return self.XDirection(
        ); })
        .function("YAxis", optional_override([](
            gp_Ax22d& self
        ) { return self.YAxis(
        ); })
        .function("YDirection", optional_override([](
            gp_Ax22d& self
        ) { return self.YDirection(
        ); })
        ;

    // Class: gp_Ax2d
    class_<gp_Ax2d>("gp_Ax2d")
        .constructor<>()
        .constructor<const gp_Pnt2d &, const gp_Dir2d &>()
        .function("Angle", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Direction", optional_override([](
            gp_Ax2d& self
        ) { return self.Direction(
        ); })
        .function("IsCoaxial", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & Other arg
            , const Standard_Real AngularTolerance arg
            , const Standard_Real LinearTolerance arg
        ) { return self.IsCoaxial(
            arg, arg, arg
        ); })
        .function("IsNormal", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsNormal(
            theOther, theAngularTolerance
        ); })
        .function("IsOpposite", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsOpposite(
            theOther, theAngularTolerance
        ); })
        .function("IsParallel", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsParallel(
            theOther, theAngularTolerance
        ); })
        .function("Location", optional_override([](
            gp_Ax2d& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & P
        ) { return self.Mirror(
            P
        ); })
        .function("Mirror", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & A
        ) { return self.Mirror(
            A
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & P
        ) { return self.Mirrored(
            P
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax2d& self
            , const gp_Ax2d & A
        ) { return self.Mirrored(
            A
        ); })
        .function("Reverse", optional_override([](
            gp_Ax2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Ax2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & P
            , const Standard_Real S
        ) { return self.Scale(
            P, S
        ); })
        .function("Scaled", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetDirection", optional_override([](
            gp_Ax2d& self
            , const gp_Dir2d & theV
        ) { return self.SetDirection(
            theV
        ); })
        .function("SetLocation", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("Transform", optional_override([](
            gp_Ax2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Ax2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Ax2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Ax2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Ax2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        ;

    // Class: gp_Ax3
    class_<gp_Ax3>("gp_Ax3")
        .constructor<>()
        .constructor<const gp_Ax2 &>()
        .constructor<const gp_Pnt &, const gp_Dir &, const gp_Dir &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](
            gp_Ax3& self
            , const gp_Ax3 & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Ax2", optional_override([](
            gp_Ax3& self
        ) { return self.Ax2(
        ); })
        .function("Axis", optional_override([](
            gp_Ax3& self
        ) { return self.Axis(
        ); })
        .function("Direct", optional_override([](
            gp_Ax3& self
        ) { return self.Direct(
        ); })
        .function("Direction", optional_override([](
            gp_Ax3& self
        ) { return self.Direction(
        ); })
        .function("s", optional_override([](
            gp_Ax3& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("IsCoplanar", optional_override([](
            gp_Ax3& self
            , const gp_Ax3 & theOther
            , const Standard_Real theLinearTolerance
            , const Standard_Real theAngularTolerance
        ) { return self.IsCoplanar(
            theOther, theLinearTolerance, theAngularTolerance
        ); })
        .function("IsCoplanar", optional_override([](
            gp_Ax3& self
            , const gp_Ax1 & theA1
            , const Standard_Real theLinearTolerance
            , const Standard_Real theAngularTolerance
        ) { return self.IsCoplanar(
            theA1, theLinearTolerance, theAngularTolerance
        ); })
        .function("Location", optional_override([](
            gp_Ax3& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Ax3& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Ax3& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax3& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Ax3& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Rotate", optional_override([](
            gp_Ax3& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Ax3& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Ax3& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetDirection", optional_override([](
            gp_Ax3& self
            , const gp_Dir & theV
        ) { return self.SetDirection(
            theV
        ); })
        .function("SetLocation", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetXDirection", optional_override([](
            gp_Ax3& self
            , const gp_Dir & theVx
        ) { return self.SetXDirection(
            theVx
        ); })
        .function("SetYDirection", optional_override([](
            gp_Ax3& self
            , const gp_Dir & theVy
        ) { return self.SetYDirection(
            theVy
        ); })
        .function("Transform", optional_override([](
            gp_Ax3& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Ax3& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Ax3& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Ax3& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Ax3& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XDirection", optional_override([](
            gp_Ax3& self
        ) { return self.XDirection(
        ); })
        .function("XReverse", optional_override([](
            gp_Ax3& self
        ) { return self.XReverse(
        ); })
        .function("YDirection", optional_override([](
            gp_Ax3& self
        ) { return self.YDirection(
        ); })
        .function("YReverse", optional_override([](
            gp_Ax3& self
        ) { return self.YReverse(
        ); })
        .function("ZReverse", optional_override([](
            gp_Ax3& self
        ) { return self.ZReverse(
        ); })
        ;

    // Class: gp_Circ
    class_<gp_Circ>("gp_Circ")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real>()
        .function("Area", optional_override([](
            gp_Circ& self
        ) { return self.Area(
        ); })
        .function("Axis", optional_override([](
            gp_Circ& self
        ) { return self.Axis(
        ); })
        .function("Contains", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
            , const Standard_Real theLinearTolerance
        ) { return self.Contains(
            theP, theLinearTolerance
        ); })
        .function("Distance", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
        ) { return self.Distance(
            theP
        ); })
        .function("Length", optional_override([](
            gp_Circ& self
        ) { return self.Length(
        ); })
        .function("Location", optional_override([](
            gp_Circ& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Circ& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Circ& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Circ& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Circ& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Position", optional_override([](
            gp_Circ& self
        ) { return self.Position(
        ); })
        .function("Radius", optional_override([](
            gp_Circ& self
        ) { return self.Radius(
        ); })
        .function("Rotate", optional_override([](
            gp_Circ& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Circ& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Circ& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetPosition", optional_override([](
            gp_Circ& self
            , const gp_Ax2 & theA2
        ) { return self.SetPosition(
            theA2
        ); })
        .function("SetRadius", optional_override([](
            gp_Circ& self
            , const Standard_Real theRadius
        ) { return self.SetRadius(
            theRadius
        ); })
        .function("SquareDistance", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP
        ) { return self.SquareDistance(
            theP
        ); })
        .function("Transform", optional_override([](
            gp_Circ& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Circ& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Circ& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Circ& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Circ& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Circ& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Circ& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Circ2d
    class_<gp_Circ2d>("gp_Circ2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real>()
        .function("Area", optional_override([](
            gp_Circ2d& self
        ) { return self.Area(
        ); })
        .function("Axis", optional_override([](
            gp_Circ2d& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Circ2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg
        ); })
        .function("Contains", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theLinearTolerance
        ) { return self.Contains(
            theP, theLinearTolerance
        ); })
        .function("Distance", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
        ) { return self.Distance(
            theP
        ); })
        .function("IsDirect", optional_override([](
            gp_Circ2d& self
        ) { return self.IsDirect(
        ); })
        .function("Length", optional_override([](
            gp_Circ2d& self
        ) { return self.Length(
        ); })
        .function("Location", optional_override([](
            gp_Circ2d& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Circ2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Circ2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Position", optional_override([](
            gp_Circ2d& self
        ) { return self.Position(
        ); })
        .function("Radius", optional_override([](
            gp_Circ2d& self
        ) { return self.Radius(
        ); })
        .function("Reverse", optional_override([](
            gp_Circ2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Circ2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Circ2d& self
            , const gp_Ax22d & theA
        ) { return self.SetAxis(
            theA
        ); })
        .function("SetLocation", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetRadius", optional_override([](
            gp_Circ2d& self
            , const Standard_Real theRadius
        ) { return self.SetRadius(
            theRadius
        ); })
        .function("SetXAxis", optional_override([](
            gp_Circ2d& self
            , const gp_Ax2d & theA
        ) { return self.SetXAxis(
            theA
        ); })
        .function("SetYAxis", optional_override([](
            gp_Circ2d& self
            , const gp_Ax2d & theA
        ) { return self.SetYAxis(
            theA
        ); })
        .function("SquareDistance", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP
        ) { return self.SquareDistance(
            theP
        ); })
        .function("Transform", optional_override([](
            gp_Circ2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Circ2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Circ2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Circ2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Circ2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Circ2d& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Circ2d& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Cone
    class_<gp_Cone>("gp_Cone")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real, const Standard_Real>()
        .function("Apex", optional_override([](
            gp_Cone& self
        ) { return self.Apex(
        ); })
        .function("Axis", optional_override([](
            gp_Cone& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Cone& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg, arg, arg, arg, arg
        ); })
        .function("Direct", optional_override([](
            gp_Cone& self
        ) { return self.Direct(
        ); })
        .function("Location", optional_override([](
            gp_Cone& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Cone& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Cone& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Cone& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Cone& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Position", optional_override([](
            gp_Cone& self
        ) { return self.Position(
        ); })
        .function("RefRadius", optional_override([](
            gp_Cone& self
        ) { return self.RefRadius(
        ); })
        .function("Rotate", optional_override([](
            gp_Cone& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Cone& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SemiAngle", optional_override([](
            gp_Cone& self
        ) { return self.SemiAngle(
        ); })
        .function("SetAxis", optional_override([](
            gp_Cone& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theLoc
        ) { return self.SetLocation(
            theLoc
        ); })
        .function("SetPosition", optional_override([](
            gp_Cone& self
            , const gp_Ax3 & theA3
        ) { return self.SetPosition(
            theA3
        ); })
        .function("SetRadius", optional_override([](
            gp_Cone& self
            , const Standard_Real theR
        ) { return self.SetRadius(
            theR
        ); })
        .function("SetSemiAngle", optional_override([](
            gp_Cone& self
            , const Standard_Real theAng
        ) { return self.SetSemiAngle(
            theAng
        ); })
        .function("Transform", optional_override([](
            gp_Cone& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Cone& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Cone& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Cone& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Cone& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("UReverse", optional_override([](
            gp_Cone& self
        ) { return self.UReverse(
        ); })
        .function("VReverse", optional_override([](
            gp_Cone& self
        ) { return self.VReverse(
        ); })
        .function("XAxis", optional_override([](
            gp_Cone& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Cone& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Cylinder
    class_<gp_Cylinder>("gp_Cylinder")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real>()
        .function("Axis", optional_override([](
            gp_Cylinder& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Cylinder& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg, arg, arg, arg, arg
        ); })
        .function("Direct", optional_override([](
            gp_Cylinder& self
        ) { return self.Direct(
        ); })
        .function("Location", optional_override([](
            gp_Cylinder& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Cylinder& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Cylinder& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Cylinder& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Cylinder& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Position", optional_override([](
            gp_Cylinder& self
        ) { return self.Position(
        ); })
        .function("Radius", optional_override([](
            gp_Cylinder& self
        ) { return self.Radius(
        ); })
        .function("Rotate", optional_override([](
            gp_Cylinder& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Cylinder& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Cylinder& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theLoc
        ) { return self.SetLocation(
            theLoc
        ); })
        .function("SetPosition", optional_override([](
            gp_Cylinder& self
            , const gp_Ax3 & theA3
        ) { return self.SetPosition(
            theA3
        ); })
        .function("SetRadius", optional_override([](
            gp_Cylinder& self
            , const Standard_Real theR
        ) { return self.SetRadius(
            theR
        ); })
        .function("Transform", optional_override([](
            gp_Cylinder& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Cylinder& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Cylinder& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Cylinder& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Cylinder& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("UReverse", optional_override([](
            gp_Cylinder& self
        ) { return self.UReverse(
        ); })
        .function("VReverse", optional_override([](
            gp_Cylinder& self
        ) { return self.VReverse(
        ); })
        .function("XAxis", optional_override([](
            gp_Cylinder& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Cylinder& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Dir
    class_<gp_Dir>("gp_Dir")
        .constructor<>()
        .constructor<const gp_Vec &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Angle", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("AngleWithRef", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
            , const gp_Dir & theVRef
        ) { return self.AngleWithRef(
            theOther, theVRef
        ); })
        .function("Coord", optional_override([](
            gp_Dir& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_Dir& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg, arg
        ); })
        .function("Cross", optional_override([](
            gp_Dir& self
            , const gp_Dir & theRight
        ) { return self.Cross(
            theRight
        ); })
        .function("CrossCross", optional_override([](
            gp_Dir& self
            , const gp_Dir & theV1
            , const gp_Dir & theV2
        ) { return self.CrossCross(
            theV1, theV2
        ); })
        .function("CrossCrossed", optional_override([](
            gp_Dir& self
            , const gp_Dir & theV1
            , const gp_Dir & theV2
        ) { return self.CrossCrossed(
            theV1, theV2
        ); })
        .function("Crossed", optional_override([](
            gp_Dir& self
            , const gp_Dir & theRight
        ) { return self.Crossed(
            theRight
        ); })
        .function("Dot", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("DotCross", optional_override([](
            gp_Dir& self
            , const gp_Dir & theV1
            , const gp_Dir & theV2
        ) { return self.DotCross(
            theV1, theV2
        ); })
        .function("s", optional_override([](
            gp_Dir& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("IsEqual", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsEqual(
            theOther, theAngularTolerance
        ); })
        .function("IsNormal", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsNormal(
            theOther, theAngularTolerance
        ); })
        .function("IsOpposite", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsOpposite(
            theOther, theAngularTolerance
        ); })
        .function("IsParallel", optional_override([](
            gp_Dir& self
            , const gp_Dir & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsParallel(
            theOther, theAngularTolerance
        ); })
        .function("Mirror", optional_override([](
            gp_Dir& self
            , const gp_Dir & theV
        ) { return self.Mirror(
            theV
        ); })
        .function("Mirror", optional_override([](
            gp_Dir& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Dir& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Dir& self
            , const gp_Dir & theV
        ) { return self.Mirrored(
            theV
        ); })
        .function("Mirrored", optional_override([](
            gp_Dir& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Dir& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Reverse", optional_override([](
            gp_Dir& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Dir& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Dir& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Dir& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("SetCoord", optional_override([](
            gp_Dir& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_Dir& self
            , const Standard_Real theXv
            , const Standard_Real theYv
            , const Standard_Real theZv
        ) { return self.SetCoord(
            theXv, theYv, theZv
        ); })
        .function("SetX", optional_override([](
            gp_Dir& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetXYZ", optional_override([](
            gp_Dir& self
            , const gp_XYZ & theCoord
        ) { return self.SetXYZ(
            theCoord
        ); })
        .function("SetY", optional_override([](
            gp_Dir& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SetZ", optional_override([](
            gp_Dir& self
            , const Standard_Real theZ
        ) { return self.SetZ(
            theZ
        ); })
        .function("Transform", optional_override([](
            gp_Dir& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Dir& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("X", optional_override([](
            gp_Dir& self
        ) { return self.X(
        ); })
        .function("XYZ", optional_override([](
            gp_Dir& self
        ) { return self.XYZ(
        ); })
        .function("Y", optional_override([](
            gp_Dir& self
        ) { return self.Y(
        ); })
        .function("Z", optional_override([](
            gp_Dir& self
        ) { return self.Z(
        ); })
        ;

    // Class: gp_Dir2d
    class_<gp_Dir2d>("gp_Dir2d")
        .constructor<>()
        .constructor<const gp_Vec2d &>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Angle", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Coord", optional_override([](
            gp_Dir2d& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_Dir2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg
        ); })
        .function("Crossed", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theRight
        ) { return self.Crossed(
            theRight
        ); })
        .function("Dot", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("IsEqual", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsEqual(
            theOther, theAngularTolerance
        ); })
        .function("IsNormal", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsNormal(
            theOther, theAngularTolerance
        ); })
        .function("IsOpposite", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsOpposite(
            theOther, theAngularTolerance
        ); })
        .function("IsParallel", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsParallel(
            theOther, theAngularTolerance
        ); })
        .function("Mirror", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theV
        ) { return self.Mirror(
            theV
        ); })
        .function("Mirror", optional_override([](
            gp_Dir2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Dir2d& self
            , const gp_Dir2d & theV
        ) { return self.Mirrored(
            theV
        ); })
        .function("Mirrored", optional_override([](
            gp_Dir2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Reverse", optional_override([](
            gp_Dir2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Dir2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Dir2d& self
            , const Standard_Real Ang arg
        ) { return self.Rotate(
            arg
        ); })
        .function("Rotated", optional_override([](
            gp_Dir2d& self
            , const Standard_Real theAng
        ) { return self.Rotated(
            theAng
        ); })
        .function("SetCoord", optional_override([](
            gp_Dir2d& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_Dir2d& self
            , const Standard_Real theXv
            , const Standard_Real theYv
        ) { return self.SetCoord(
            theXv, theYv
        ); })
        .function("SetX", optional_override([](
            gp_Dir2d& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetXY", optional_override([](
            gp_Dir2d& self
            , const gp_XY & theCoord
        ) { return self.SetXY(
            theCoord
        ); })
        .function("SetY", optional_override([](
            gp_Dir2d& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("Transform", optional_override([](
            gp_Dir2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Dir2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("X", optional_override([](
            gp_Dir2d& self
        ) { return self.X(
        ); })
        .function("XY", optional_override([](
            gp_Dir2d& self
        ) { return self.XY(
        ); })
        .function("Y", optional_override([](
            gp_Dir2d& self
        ) { return self.Y(
        ); })
        ;

    // Class: gp_Elips
    class_<gp_Elips>("gp_Elips")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real>()
        .function("Area", optional_override([](
            gp_Elips& self
        ) { return self.Area(
        ); })
        .function("Axis", optional_override([](
            gp_Elips& self
        ) { return self.Axis(
        ); })
        .function("Directrix1", optional_override([](
            gp_Elips& self
        ) { return self.Directrix1(
        ); })
        .function("Directrix2", optional_override([](
            gp_Elips& self
        ) { return self.Directrix2(
        ); })
        .function("Eccentricity", optional_override([](
            gp_Elips& self
        ) { return self.Eccentricity(
        ); })
        .function("Focal", optional_override([](
            gp_Elips& self
        ) { return self.Focal(
        ); })
        .function("Focus1", optional_override([](
            gp_Elips& self
        ) { return self.Focus1(
        ); })
        .function("Focus2", optional_override([](
            gp_Elips& self
        ) { return self.Focus2(
        ); })
        .function("Location", optional_override([](
            gp_Elips& self
        ) { return self.Location(
        ); })
        .function("MajorRadius", optional_override([](
            gp_Elips& self
        ) { return self.MajorRadius(
        ); })
        .function("MinorRadius", optional_override([](
            gp_Elips& self
        ) { return self.MinorRadius(
        ); })
        .function("Mirror", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Elips& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Elips& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Elips& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Elips& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Parameter", optional_override([](
            gp_Elips& self
        ) { return self.Parameter(
        ); })
        .function("Position", optional_override([](
            gp_Elips& self
        ) { return self.Position(
        ); })
        .function("Rotate", optional_override([](
            gp_Elips& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Elips& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Elips& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetMajorRadius", optional_override([](
            gp_Elips& self
            , const Standard_Real theMajorRadius
        ) { return self.SetMajorRadius(
            theMajorRadius
        ); })
        .function("SetMinorRadius", optional_override([](
            gp_Elips& self
            , const Standard_Real theMinorRadius
        ) { return self.SetMinorRadius(
            theMinorRadius
        ); })
        .function("SetPosition", optional_override([](
            gp_Elips& self
            , const gp_Ax2 & theA2
        ) { return self.SetPosition(
            theA2
        ); })
        .function("Transform", optional_override([](
            gp_Elips& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Elips& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Elips& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Elips& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Elips& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Elips& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Elips& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Elips2d
    class_<gp_Elips2d>("gp_Elips2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real, const Standard_Real>()
        .function("Area", optional_override([](
            gp_Elips2d& self
        ) { return self.Area(
        ); })
        .function("Axis", optional_override([](
            gp_Elips2d& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Elips2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg
        ); })
        .function("Directrix1", optional_override([](
            gp_Elips2d& self
        ) { return self.Directrix1(
        ); })
        .function("Directrix2", optional_override([](
            gp_Elips2d& self
        ) { return self.Directrix2(
        ); })
        .function("Eccentricity", optional_override([](
            gp_Elips2d& self
        ) { return self.Eccentricity(
        ); })
        .function("Focal", optional_override([](
            gp_Elips2d& self
        ) { return self.Focal(
        ); })
        .function("Focus1", optional_override([](
            gp_Elips2d& self
        ) { return self.Focus1(
        ); })
        .function("Focus2", optional_override([](
            gp_Elips2d& self
        ) { return self.Focus2(
        ); })
        .function("IsDirect", optional_override([](
            gp_Elips2d& self
        ) { return self.IsDirect(
        ); })
        .function("Location", optional_override([](
            gp_Elips2d& self
        ) { return self.Location(
        ); })
        .function("MajorRadius", optional_override([](
            gp_Elips2d& self
        ) { return self.MajorRadius(
        ); })
        .function("MinorRadius", optional_override([](
            gp_Elips2d& self
        ) { return self.MinorRadius(
        ); })
        .function("Mirror", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Elips2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Elips2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Parameter", optional_override([](
            gp_Elips2d& self
        ) { return self.Parameter(
        ); })
        .function("Reverse", optional_override([](
            gp_Elips2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Elips2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Elips2d& self
            , const gp_Ax22d & theA
        ) { return self.SetAxis(
            theA
        ); })
        .function("SetLocation", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetMajorRadius", optional_override([](
            gp_Elips2d& self
            , const Standard_Real theMajorRadius
        ) { return self.SetMajorRadius(
            theMajorRadius
        ); })
        .function("SetMinorRadius", optional_override([](
            gp_Elips2d& self
            , const Standard_Real theMinorRadius
        ) { return self.SetMinorRadius(
            theMinorRadius
        ); })
        .function("SetXAxis", optional_override([](
            gp_Elips2d& self
            , const gp_Ax2d & theA
        ) { return self.SetXAxis(
            theA
        ); })
        .function("SetYAxis", optional_override([](
            gp_Elips2d& self
            , const gp_Ax2d & theA
        ) { return self.SetYAxis(
            theA
        ); })
        .function("Transform", optional_override([](
            gp_Elips2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Elips2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Elips2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Elips2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Elips2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Elips2d& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Elips2d& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_GTrsf
    class_<gp_GTrsf>("gp_GTrsf")
        .constructor<>()
        .constructor<const gp_Trsf &>()
        .constructor<const gp_Mat &, const gp_XYZ &>()
        .function("Form", optional_override([](
            gp_GTrsf& self
        ) { return self.Form(
        ); })
        .function("Invert", optional_override([](
            gp_GTrsf& self
        ) { return self.Invert(
        ); })
        .function("Inverted", optional_override([](
            gp_GTrsf& self
        ) { return self.Inverted(
        ); })
        .function("IsNegative", optional_override([](
            gp_GTrsf& self
        ) { return self.IsNegative(
        ); })
        .function("IsSingular", optional_override([](
            gp_GTrsf& self
        ) { return self.IsSingular(
        ); })
        .function("P", optional_override([](
            gp_GTrsf& self
            ,  10.
            ,  3.
            ,  4.
        ) { return self.P(
            10., 3., 4.
        ); })
        .function("P1", optional_override([](
            gp_GTrsf& self
            ,  P
        ) { return self.P1(
            P
        ); })
        .function("P2", optional_override([](
            gp_GTrsf& self
            ,  P
        ) { return self.P2(
            P
        ); })
        .function("Multiplied", optional_override([](
            gp_GTrsf& self
            , const gp_GTrsf & theT
        ) { return self.Multiplied(
            theT
        ); })
        .function("Multiply", optional_override([](
            gp_GTrsf& self
            , const gp_GTrsf & theT
        ) { return self.Multiply(
            theT
        ); })
        .function("Power", optional_override([](
            gp_GTrsf& self
            , const Standard_Integer theN
        ) { return self.Power(
            theN
        ); })
        .function("Powered", optional_override([](
            gp_GTrsf& self
            , const Standard_Integer theN
        ) { return self.Powered(
            theN
        ); })
        .function("PreMultiply", optional_override([](
            gp_GTrsf& self
            , const gp_GTrsf & theT
        ) { return self.PreMultiply(
            theT
        ); })
        .function("SetAffinity", optional_override([](
            gp_GTrsf& self
            , const gp_Ax1 & theA1
            , const Standard_Real theRatio
        ) { return self.SetAffinity(
            theA1, theRatio
        ); })
        .function("SetAffinity", optional_override([](
            gp_GTrsf& self
            , const gp_Ax2 & theA2
            , const Standard_Real theRatio
        ) { return self.SetAffinity(
            theA2, theRatio
        ); })
        .function("SetForm", optional_override([](
            gp_GTrsf& self
        ) { return self.SetForm(
        ); })
        .function("SetTranslationPart", optional_override([](
            gp_GTrsf& self
            , const gp_XYZ & theCoord
        ) { return self.SetTranslationPart(
            theCoord
        ); })
        .function("SetTrsf", optional_override([](
            gp_GTrsf& self
            , const gp_Trsf & theT
        ) { return self.SetTrsf(
            theT
        ); })
        .function("SetValue", optional_override([](
            gp_GTrsf& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
            , const Standard_Real theValue
        ) { return self.SetValue(
            theRow, theCol, theValue
        ); })
        .function("SetVectorialPart", optional_override([](
            gp_GTrsf& self
            , const gp_Mat & theMatrix
        ) { return self.SetVectorialPart(
            theMatrix
        ); })
        .function("Transforms", optional_override([](
            gp_GTrsf& self
            , gp_XYZ & theCoord
        ) { return self.Transforms(
            theCoord
        ); })
        .function("Transforms", optional_override([](
            gp_GTrsf& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Transforms(
            arg, arg, arg
        ); })
        .function("TranslationPart", optional_override([](
            gp_GTrsf& self
        ) { return self.TranslationPart(
        ); })
        .function("Trsf", optional_override([](
            gp_GTrsf& self
        ) { return self.Trsf(
        ); })
        .function("Value", optional_override([](
            gp_GTrsf& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
        ) { return self.Value(
            theRow, theCol
        ); })
        .function("VectorialPart", optional_override([](
            gp_GTrsf& self
        ) { return self.VectorialPart(
        ); })
        ;

    // Class: gp_GTrsf2d
    class_<gp_GTrsf2d>("gp_GTrsf2d")
        .constructor<>()
        .constructor<const gp_Trsf2d &>()
        .constructor<const gp_Mat2d &, const gp_XY &>()
        .function("Form", optional_override([](
            gp_GTrsf2d& self
        ) { return self.Form(
        ); })
        .function("Invert", optional_override([](
            gp_GTrsf2d& self
        ) { return self.Invert(
        ); })
        .function("Inverted", optional_override([](
            gp_GTrsf2d& self
        ) { return self.Inverted(
        ); })
        .function("IsNegative", optional_override([](
            gp_GTrsf2d& self
        ) { return self.IsNegative(
        ); })
        .function("IsSingular", optional_override([](
            gp_GTrsf2d& self
        ) { return self.IsSingular(
        ); })
        .function("P", optional_override([](
            gp_GTrsf2d& self
            ,  10.
            ,  3.
        ) { return self.P(
            10., 3.
        ); })
        .function("P1", optional_override([](
            gp_GTrsf2d& self
            ,  P
        ) { return self.P1(
            P
        ); })
        .function("P2", optional_override([](
            gp_GTrsf2d& self
            ,  P
        ) { return self.P2(
            P
        ); })
        .function("Multiplied", optional_override([](
            gp_GTrsf2d& self
            , const gp_GTrsf2d & theT
        ) { return self.Multiplied(
            theT
        ); })
        .function("Multiply", optional_override([](
            gp_GTrsf2d& self
            , const gp_GTrsf2d & theT
        ) { return self.Multiply(
            theT
        ); })
        .function("Power", optional_override([](
            gp_GTrsf2d& self
            , const Standard_Integer theN
        ) { return self.Power(
            theN
        ); })
        .function("Powered", optional_override([](
            gp_GTrsf2d& self
            , const Standard_Integer theN
        ) { return self.Powered(
            theN
        ); })
        .function("PreMultiply", optional_override([](
            gp_GTrsf2d& self
            , const gp_GTrsf2d & theT
        ) { return self.PreMultiply(
            theT
        ); })
        .function("SetAffinity", optional_override([](
            gp_GTrsf2d& self
            , const gp_Ax2d & theA
            , const Standard_Real theRatio
        ) { return self.SetAffinity(
            theA, theRatio
        ); })
        .function("SetTranslationPart", optional_override([](
            gp_GTrsf2d& self
            , const gp_XY & theCoord
        ) { return self.SetTranslationPart(
            theCoord
        ); })
        .function("SetTrsf2d", optional_override([](
            gp_GTrsf2d& self
            , const gp_Trsf2d & theT
        ) { return self.SetTrsf2d(
            theT
        ); })
        .function("SetValue", optional_override([](
            gp_GTrsf2d& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
            , const Standard_Real theValue
        ) { return self.SetValue(
            theRow, theCol, theValue
        ); })
        .function("SetVectorialPart", optional_override([](
            gp_GTrsf2d& self
            , const gp_Mat2d & theMatrix
        ) { return self.SetVectorialPart(
            theMatrix
        ); })
        .function("Transformed", optional_override([](
            gp_GTrsf2d& self
            , const gp_XY & theCoord
        ) { return self.Transformed(
            theCoord
        ); })
        .function("Transforms", optional_override([](
            gp_GTrsf2d& self
            , gp_XY & theCoord
        ) { return self.Transforms(
            theCoord
        ); })
        .function("Transforms", optional_override([](
            gp_GTrsf2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Transforms(
            arg, arg
        ); })
        .function("TranslationPart", optional_override([](
            gp_GTrsf2d& self
        ) { return self.TranslationPart(
        ); })
        .function("Trsf2d", optional_override([](
            gp_GTrsf2d& self
        ) { return self.Trsf2d(
        ); })
        .function("Value", optional_override([](
            gp_GTrsf2d& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
        ) { return self.Value(
            theRow, theCol
        ); })
        .function("VectorialPart", optional_override([](
            gp_GTrsf2d& self
        ) { return self.VectorialPart(
        ); })
        ;

    // Class: gp_Hypr
    class_<gp_Hypr>("gp_Hypr")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real, const Standard_Real>()
        .function("Asymptote1", optional_override([](
            gp_Hypr& self
        ) { return self.Asymptote1(
        ); })
        .function("Asymptote2", optional_override([](
            gp_Hypr& self
        ) { return self.Asymptote2(
        ); })
        .function("Axis", optional_override([](
            gp_Hypr& self
        ) { return self.Axis(
        ); })
        .function("ConjugateBranch1", optional_override([](
            gp_Hypr& self
        ) { return self.ConjugateBranch1(
        ); })
        .function("ConjugateBranch2", optional_override([](
            gp_Hypr& self
        ) { return self.ConjugateBranch2(
        ); })
        .function("Directrix1", optional_override([](
            gp_Hypr& self
        ) { return self.Directrix1(
        ); })
        .function("Directrix2", optional_override([](
            gp_Hypr& self
        ) { return self.Directrix2(
        ); })
        .function("Eccentricity", optional_override([](
            gp_Hypr& self
        ) { return self.Eccentricity(
        ); })
        .function("Focal", optional_override([](
            gp_Hypr& self
        ) { return self.Focal(
        ); })
        .function("Focus1", optional_override([](
            gp_Hypr& self
        ) { return self.Focus1(
        ); })
        .function("Focus2", optional_override([](
            gp_Hypr& self
        ) { return self.Focus2(
        ); })
        .function("Location", optional_override([](
            gp_Hypr& self
        ) { return self.Location(
        ); })
        .function("MajorRadius", optional_override([](
            gp_Hypr& self
        ) { return self.MajorRadius(
        ); })
        .function("MinorRadius", optional_override([](
            gp_Hypr& self
        ) { return self.MinorRadius(
        ); })
        .function("Mirror", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Hypr& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Hypr& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Hypr& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Hypr& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("OtherBranch", optional_override([](
            gp_Hypr& self
        ) { return self.OtherBranch(
        ); })
        .function("Parameter", optional_override([](
            gp_Hypr& self
        ) { return self.Parameter(
        ); })
        .function("Position", optional_override([](
            gp_Hypr& self
        ) { return self.Position(
        ); })
        .function("Rotate", optional_override([](
            gp_Hypr& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Hypr& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Hypr& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetMajorRadius", optional_override([](
            gp_Hypr& self
            , const Standard_Real theMajorRadius
        ) { return self.SetMajorRadius(
            theMajorRadius
        ); })
        .function("SetMinorRadius", optional_override([](
            gp_Hypr& self
            , const Standard_Real theMinorRadius
        ) { return self.SetMinorRadius(
            theMinorRadius
        ); })
        .function("SetPosition", optional_override([](
            gp_Hypr& self
            , const gp_Ax2 & theA2
        ) { return self.SetPosition(
            theA2
        ); })
        .function("Transform", optional_override([](
            gp_Hypr& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Hypr& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Hypr& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Hypr& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Hypr& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Hypr& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Hypr& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Hypr2d
    class_<gp_Hypr2d>("gp_Hypr2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real, const Standard_Real>()
        .function("Asymptote1", optional_override([](
            gp_Hypr2d& self
        ) { return self.Asymptote1(
        ); })
        .function("Asymptote2", optional_override([](
            gp_Hypr2d& self
        ) { return self.Asymptote2(
        ); })
        .function("Axis", optional_override([](
            gp_Hypr2d& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Hypr2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg
        ); })
        .function("ConjugateBranch1", optional_override([](
            gp_Hypr2d& self
        ) { return self.ConjugateBranch1(
        ); })
        .function("ConjugateBranch2", optional_override([](
            gp_Hypr2d& self
        ) { return self.ConjugateBranch2(
        ); })
        .function("Directrix1", optional_override([](
            gp_Hypr2d& self
        ) { return self.Directrix1(
        ); })
        .function("Directrix2", optional_override([](
            gp_Hypr2d& self
        ) { return self.Directrix2(
        ); })
        .function("Eccentricity", optional_override([](
            gp_Hypr2d& self
        ) { return self.Eccentricity(
        ); })
        .function("Focal", optional_override([](
            gp_Hypr2d& self
        ) { return self.Focal(
        ); })
        .function("Focus1", optional_override([](
            gp_Hypr2d& self
        ) { return self.Focus1(
        ); })
        .function("Focus2", optional_override([](
            gp_Hypr2d& self
        ) { return self.Focus2(
        ); })
        .function("IsDirect", optional_override([](
            gp_Hypr2d& self
        ) { return self.IsDirect(
        ); })
        .function("Location", optional_override([](
            gp_Hypr2d& self
        ) { return self.Location(
        ); })
        .function("MajorRadius", optional_override([](
            gp_Hypr2d& self
        ) { return self.MajorRadius(
        ); })
        .function("MinorRadius", optional_override([](
            gp_Hypr2d& self
        ) { return self.MinorRadius(
        ); })
        .function("Mirror", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Hypr2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Hypr2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("OtherBranch", optional_override([](
            gp_Hypr2d& self
        ) { return self.OtherBranch(
        ); })
        .function("Parameter", optional_override([](
            gp_Hypr2d& self
        ) { return self.Parameter(
        ); })
        .function("Reverse", optional_override([](
            gp_Hypr2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Hypr2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Hypr2d& self
            , const gp_Ax22d & theA
        ) { return self.SetAxis(
            theA
        ); })
        .function("SetLocation", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetMajorRadius", optional_override([](
            gp_Hypr2d& self
            , const Standard_Real theMajorRadius
        ) { return self.SetMajorRadius(
            theMajorRadius
        ); })
        .function("SetMinorRadius", optional_override([](
            gp_Hypr2d& self
            , const Standard_Real theMinorRadius
        ) { return self.SetMinorRadius(
            theMinorRadius
        ); })
        .function("SetXAxis", optional_override([](
            gp_Hypr2d& self
            , const gp_Ax2d & theA
        ) { return self.SetXAxis(
            theA
        ); })
        .function("SetYAxis", optional_override([](
            gp_Hypr2d& self
            , const gp_Ax2d & theA
        ) { return self.SetYAxis(
            theA
        ); })
        .function("Transform", optional_override([](
            gp_Hypr2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Hypr2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Hypr2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Hypr2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Hypr2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Hypr2d& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Hypr2d& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Lin
    class_<gp_Lin>("gp_Lin")
        .constructor<>()
        .constructor<const gp_Ax1 &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .function("Angle", optional_override([](
            gp_Lin& self
            , const gp_Lin & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Contains", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
            , const Standard_Real theLinearTolerance
        ) { return self.Contains(
            theP, theLinearTolerance
        ); })
        .function("Direction", optional_override([](
            gp_Lin& self
        ) { return self.Direction(
        ); })
        .function("Distance", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
        ) { return self.Distance(
            theP
        ); })
        .function("Distance", optional_override([](
            gp_Lin& self
            , const gp_Lin & theOther
        ) { return self.Distance(
            theOther
        ); })
        .function("Location", optional_override([](
            gp_Lin& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Lin& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Lin& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Lin& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Lin& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Normal", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
        ) { return self.Normal(
            theP
        ); })
        .function("Position", optional_override([](
            gp_Lin& self
        ) { return self.Position(
        ); })
        .function("Reverse", optional_override([](
            gp_Lin& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Lin& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Lin& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Lin& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetDirection", optional_override([](
            gp_Lin& self
            , const gp_Dir & theV
        ) { return self.SetDirection(
            theV
        ); })
        .function("SetLocation", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetPosition", optional_override([](
            gp_Lin& self
            , const gp_Ax1 & theA1
        ) { return self.SetPosition(
            theA1
        ); })
        .function("SquareDistance", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP
        ) { return self.SquareDistance(
            theP
        ); })
        .function("SquareDistance", optional_override([](
            gp_Lin& self
            , const gp_Lin & theOther
        ) { return self.SquareDistance(
            theOther
        ); })
        .function("Transform", optional_override([](
            gp_Lin& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Lin& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Lin& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Lin& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Lin& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        ;

    // Class: gp_Lin2d
    class_<gp_Lin2d>("gp_Lin2d")
        .constructor<>()
        .constructor<const gp_Ax2d &>()
        .constructor<const gp_Pnt2d &, const gp_Dir2d &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Angle", optional_override([](
            gp_Lin2d& self
            , const gp_Lin2d & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Coefficients", optional_override([](
            gp_Lin2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg
        ); })
        .function("Contains", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theLinearTolerance
        ) { return self.Contains(
            theP, theLinearTolerance
        ); })
        .function("Direction", optional_override([](
            gp_Lin2d& self
        ) { return self.Direction(
        ); })
        .function("Distance", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
        ) { return self.Distance(
            theP
        ); })
        .function("Distance", optional_override([](
            gp_Lin2d& self
            , const gp_Lin2d & theOther
        ) { return self.Distance(
            theOther
        ); })
        .function("Location", optional_override([](
            gp_Lin2d& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Lin2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Lin2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Normal", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
        ) { return self.Normal(
            theP
        ); })
        .function("Position", optional_override([](
            gp_Lin2d& self
        ) { return self.Position(
        ); })
        .function("Reverse", optional_override([](
            gp_Lin2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Lin2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetDirection", optional_override([](
            gp_Lin2d& self
            , const gp_Dir2d & theV
        ) { return self.SetDirection(
            theV
        ); })
        .function("SetLocation", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetPosition", optional_override([](
            gp_Lin2d& self
            , const gp_Ax2d & theA
        ) { return self.SetPosition(
            theA
        ); })
        .function("SquareDistance", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP
        ) { return self.SquareDistance(
            theP
        ); })
        .function("SquareDistance", optional_override([](
            gp_Lin2d& self
            , const gp_Lin2d & theOther
        ) { return self.SquareDistance(
            theOther
        ); })
        .function("Transform", optional_override([](
            gp_Lin2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Lin2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Lin2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Lin2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Lin2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        ;

    // Class: gp_Mat
    class_<gp_Mat>("gp_Mat")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_XYZ &, const gp_XYZ &, const gp_XYZ &>()
        .function("Add", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.Add(
            theOther
        ); })
        .function("Added", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("Column", optional_override([](
            gp_Mat& self
            , const Standard_Integer theCol
        ) { return self.Column(
            theCol
        ); })
        .function("Determinant", optional_override([](
            gp_Mat& self
        ) { return self.Determinant(
        ); })
        .function("Diagonal", optional_override([](
            gp_Mat& self
        ) { return self.Diagonal(
        ); })
        .function("Divide", optional_override([](
            gp_Mat& self
            , const Standard_Real theScalar
        ) { return self.Divide(
            theScalar
        ); })
        .function("Divided", optional_override([](
            gp_Mat& self
            , const Standard_Real theScalar
        ) { return self.Divided(
            theScalar
        ); })
        .function("Invert", optional_override([](
            gp_Mat& self
        ) { return self.Invert(
        ); })
        .function("Inverted", optional_override([](
            gp_Mat& self
        ) { return self.Inverted(
        ); })
        .function("IsSingular", optional_override([](
            gp_Mat& self
        ) { return self.IsSingular(
        ); })
        .function("Multiplied", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.Multiplied(
            theOther
        ); })
        .function("Multiplied", optional_override([](
            gp_Mat& self
            , const Standard_Real theScalar
        ) { return self.Multiplied(
            theScalar
        ); })
        .function("Multiply", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.Multiply(
            theOther
        ); })
        .function("Multiply", optional_override([](
            gp_Mat& self
            , const Standard_Real theScalar
        ) { return self.Multiply(
            theScalar
        ); })
        .function("Power", optional_override([](
            gp_Mat& self
            , const Standard_Integer N
        ) { return self.Power(
            N
        ); })
        .function("Powered", optional_override([](
            gp_Mat& self
            , const Standard_Integer theN
        ) { return self.Powered(
            theN
        ); })
        .function("PreMultiply", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.PreMultiply(
            theOther
        ); })
        .function("Row", optional_override([](
            gp_Mat& self
            , const Standard_Integer theRow
        ) { return self.Row(
            theRow
        ); })
        .function("SetCol", optional_override([](
            gp_Mat& self
            , const Standard_Integer theCol
            , const gp_XYZ & theValue
        ) { return self.SetCol(
            theCol, theValue
        ); })
        .function("SetCols", optional_override([](
            gp_Mat& self
            , const gp_XYZ & theCol1
            , const gp_XYZ & theCol2
            , const gp_XYZ & theCol3
        ) { return self.SetCols(
            theCol1, theCol2, theCol3
        ); })
        .function("SetCross", optional_override([](
            gp_Mat& self
            , const gp_XYZ & theRef
        ) { return self.SetCross(
            theRef
        ); })
        .function("SetDiagonal", optional_override([](
            gp_Mat& self
            , const Standard_Real theX1
            , const Standard_Real theX2
            , const Standard_Real theX3
        ) { return self.SetDiagonal(
            theX1, theX2, theX3
        ); })
        .function("SetDot", optional_override([](
            gp_Mat& self
            , const gp_XYZ & theRef
        ) { return self.SetDot(
            theRef
        ); })
        .function("SetIdentity", optional_override([](
            gp_Mat& self
        ) { return self.SetIdentity(
        ); })
        .function("SetRotation", optional_override([](
            gp_Mat& self
            , const gp_XYZ & theAxis
            , const Standard_Real theAng
        ) { return self.SetRotation(
            theAxis, theAng
        ); })
        .function("SetRow", optional_override([](
            gp_Mat& self
            , const Standard_Integer theRow
            , const gp_XYZ & theValue
        ) { return self.SetRow(
            theRow, theValue
        ); })
        .function("SetRows", optional_override([](
            gp_Mat& self
            , const gp_XYZ & theRow1
            , const gp_XYZ & theRow2
            , const gp_XYZ & theRow3
        ) { return self.SetRows(
            theRow1, theRow2, theRow3
        ); })
        .function("SetScale", optional_override([](
            gp_Mat& self
            , const Standard_Real theS
        ) { return self.SetScale(
            theS
        ); })
        .function("SetValue", optional_override([](
            gp_Mat& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
            , const Standard_Real theValue
        ) { return self.SetValue(
            theRow, theCol, theValue
        ); })
        .function("Subtract", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.Subtract(
            theOther
        ); })
        .function("Subtracted", optional_override([](
            gp_Mat& self
            , const gp_Mat & theOther
        ) { return self.Subtracted(
            theOther
        ); })
        .function("Transpose", optional_override([](
            gp_Mat& self
        ) { return self.Transpose(
        ); })
        .function("Transposed", optional_override([](
            gp_Mat& self
        ) { return self.Transposed(
        ); })
        .function("Value", optional_override([](
            gp_Mat& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
        ) { return self.Value(
            theRow, theCol
        ); })
        ;

    // Class: gp_Mat2d
    class_<gp_Mat2d>("gp_Mat2d")
        .constructor<>()
        .constructor<const gp_XY &, const gp_XY &>()
        .function("Add", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & Other arg
        ) { return self.Add(
            arg
        ); })
        .function("Added", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("Column", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theCol
        ) { return self.Column(
            theCol
        ); })
        .function("Determinant", optional_override([](
            gp_Mat2d& self
        ) { return self.Determinant(
        ); })
        .function("Diagonal", optional_override([](
            gp_Mat2d& self
        ) { return self.Diagonal(
        ); })
        .function("Divide", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theScalar
        ) { return self.Divide(
            theScalar
        ); })
        .function("Divided", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theScalar
        ) { return self.Divided(
            theScalar
        ); })
        .function("Invert", optional_override([](
            gp_Mat2d& self
        ) { return self.Invert(
        ); })
        .function("Inverted", optional_override([](
            gp_Mat2d& self
        ) { return self.Inverted(
        ); })
        .function("IsSingular", optional_override([](
            gp_Mat2d& self
        ) { return self.IsSingular(
        ); })
        .function("Multiplied", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & theOther
        ) { return self.Multiplied(
            theOther
        ); })
        .function("Multiplied", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theScalar
        ) { return self.Multiplied(
            theScalar
        ); })
        .function("Multiply", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & theOther
        ) { return self.Multiply(
            theOther
        ); })
        .function("Multiply", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theScalar
        ) { return self.Multiply(
            theScalar
        ); })
        .function("Power", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theN
        ) { return self.Power(
            theN
        ); })
        .function("Powered", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theN
        ) { return self.Powered(
            theN
        ); })
        .function("PreMultiply", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & theOther
        ) { return self.PreMultiply(
            theOther
        ); })
        .function("Row", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theRow
        ) { return self.Row(
            theRow
        ); })
        .function("SetCol", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theCol
            , const gp_XY & theValue
        ) { return self.SetCol(
            theCol, theValue
        ); })
        .function("SetCols", optional_override([](
            gp_Mat2d& self
            , const gp_XY & theCol1
            , const gp_XY & theCol2
        ) { return self.SetCols(
            theCol1, theCol2
        ); })
        .function("SetDiagonal", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theX1
            , const Standard_Real theX2
        ) { return self.SetDiagonal(
            theX1, theX2
        ); })
        .function("SetIdentity", optional_override([](
            gp_Mat2d& self
        ) { return self.SetIdentity(
        ); })
        .function("SetRotation", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theAng
        ) { return self.SetRotation(
            theAng
        ); })
        .function("SetRow", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theRow
            , const gp_XY & theValue
        ) { return self.SetRow(
            theRow, theValue
        ); })
        .function("SetRows", optional_override([](
            gp_Mat2d& self
            , const gp_XY & theRow1
            , const gp_XY & theRow2
        ) { return self.SetRows(
            theRow1, theRow2
        ); })
        .function("SetScale", optional_override([](
            gp_Mat2d& self
            , const Standard_Real theS
        ) { return self.SetScale(
            theS
        ); })
        .function("SetValue", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
            , const Standard_Real theValue
        ) { return self.SetValue(
            theRow, theCol, theValue
        ); })
        .function("Subtract", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & theOther
        ) { return self.Subtract(
            theOther
        ); })
        .function("Subtracted", optional_override([](
            gp_Mat2d& self
            , const gp_Mat2d & theOther
        ) { return self.Subtracted(
            theOther
        ); })
        .function("Transpose", optional_override([](
            gp_Mat2d& self
        ) { return self.Transpose(
        ); })
        .function("Transposed", optional_override([](
            gp_Mat2d& self
        ) { return self.Transposed(
        ); })
        .function("Value", optional_override([](
            gp_Mat2d& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
        ) { return self.Value(
            theRow, theCol
        ); })
        ;

    // Class: gp_Parab
    class_<gp_Parab>("gp_Parab")
        .constructor<>()
        .constructor<const gp_Ax2 &, const Standard_Real>()
        .function("Axis", optional_override([](
            gp_Parab& self
        ) { return self.Axis(
        ); })
        .function("Directrix", optional_override([](
            gp_Parab& self
        ) { return self.Directrix(
        ); })
        .function("Focal", optional_override([](
            gp_Parab& self
        ) { return self.Focal(
        ); })
        .function("Focus", optional_override([](
            gp_Parab& self
        ) { return self.Focus(
        ); })
        .function("Location", optional_override([](
            gp_Parab& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Parab& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Parab& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Parab& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Parab& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Parameter", optional_override([](
            gp_Parab& self
        ) { return self.Parameter(
        ); })
        .function("Position", optional_override([](
            gp_Parab& self
        ) { return self.Position(
        ); })
        .function("Rotate", optional_override([](
            gp_Parab& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Parab& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Parab& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetFocal", optional_override([](
            gp_Parab& self
            , const Standard_Real theFocal
        ) { return self.SetFocal(
            theFocal
        ); })
        .function("SetLocation", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetPosition", optional_override([](
            gp_Parab& self
            , const gp_Ax2 & theA2
        ) { return self.SetPosition(
            theA2
        ); })
        .function("Transform", optional_override([](
            gp_Parab& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Parab& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Parab& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Parab& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Parab& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("XAxis", optional_override([](
            gp_Parab& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Parab& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Parab2d
    class_<gp_Parab2d>("gp_Parab2d")
        .constructor<>()
        .constructor<const gp_Ax2d &, const Standard_Real, const Standard_Boolean>()
        .constructor<const gp_Ax22d &, const Standard_Real>()
        .function("Axis", optional_override([](
            gp_Parab2d& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Parab2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg
        ); })
        .function("Directrix", optional_override([](
            gp_Parab2d& self
        ) { return self.Directrix(
        ); })
        .function("Focal", optional_override([](
            gp_Parab2d& self
        ) { return self.Focal(
        ); })
        .function("Focus", optional_override([](
            gp_Parab2d& self
        ) { return self.Focus(
        ); })
        .function("IsDirect", optional_override([](
            gp_Parab2d& self
        ) { return self.IsDirect(
        ); })
        .function("Location", optional_override([](
            gp_Parab2d& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Parab2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("MirrorAxis", optional_override([](
            gp_Parab2d& self
        ) { return self.MirrorAxis(
        ); })
        .function("Mirrored", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Parab2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Parameter", optional_override([](
            gp_Parab2d& self
        ) { return self.Parameter(
        ); })
        .function("Reverse", optional_override([](
            gp_Parab2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Parab2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Parab2d& self
            , const gp_Ax22d & theA
        ) { return self.SetAxis(
            theA
        ); })
        .function("SetFocal", optional_override([](
            gp_Parab2d& self
            , const Standard_Real theFocal
        ) { return self.SetFocal(
            theFocal
        ); })
        .function("SetLocation", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetLocation(
            theP
        ); })
        .function("SetMirrorAxis", optional_override([](
            gp_Parab2d& self
            , const gp_Ax2d & theA
        ) { return self.SetMirrorAxis(
            theA
        ); })
        .function("Transform", optional_override([](
            gp_Parab2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Parab2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Parab2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Parab2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Parab2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        ;

    // Class: gp_Pln
    class_<gp_Pln>("gp_Pln")
        .constructor<>()
        .constructor<const gp_Ax3 &>()
        .constructor<const gp_Pnt &, const gp_Dir &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Axis", optional_override([](
            gp_Pln& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Pln& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg
        ); })
        .function("Contains", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
            , const Standard_Real theLinearTolerance
        ) { return self.Contains(
            theP, theLinearTolerance
        ); })
        .function("Contains", optional_override([](
            gp_Pln& self
            , const gp_Lin & theL
            , const Standard_Real theLinearTolerance
            , const Standard_Real theAngularTolerance
        ) { return self.Contains(
            theL, theLinearTolerance, theAngularTolerance
        ); })
        .function("Direct", optional_override([](
            gp_Pln& self
        ) { return self.Direct(
        ); })
        .function("Distance", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
        ) { return self.Distance(
            theP
        ); })
        .function("Distance", optional_override([](
            gp_Pln& self
            , const gp_Lin & theL
        ) { return self.Distance(
            theL
        ); })
        .function("Distance", optional_override([](
            gp_Pln& self
            , const gp_Pln & theOther
        ) { return self.Distance(
            theOther
        ); })
        .function("Location", optional_override([](
            gp_Pln& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Pln& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Pln& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Pln& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Pln& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Position", optional_override([](
            gp_Pln& self
        ) { return self.Position(
        ); })
        .function("Rotate", optional_override([](
            gp_Pln& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Pln& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Pln& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theLoc
        ) { return self.SetLocation(
            theLoc
        ); })
        .function("SetPosition", optional_override([](
            gp_Pln& self
            , const gp_Ax3 & theA3
        ) { return self.SetPosition(
            theA3
        ); })
        .function("SquareDistance", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP
        ) { return self.SquareDistance(
            theP
        ); })
        .function("SquareDistance", optional_override([](
            gp_Pln& self
            , const gp_Lin & theL
        ) { return self.SquareDistance(
            theL
        ); })
        .function("SquareDistance", optional_override([](
            gp_Pln& self
            , const gp_Pln & theOther
        ) { return self.SquareDistance(
            theOther
        ); })
        .function("Transform", optional_override([](
            gp_Pln& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Pln& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Pln& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Pln& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Pln& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("UReverse", optional_override([](
            gp_Pln& self
        ) { return self.UReverse(
        ); })
        .function("VReverse", optional_override([](
            gp_Pln& self
        ) { return self.VReverse(
        ); })
        .function("XAxis", optional_override([](
            gp_Pln& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Pln& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Pnt
    class_<gp_Pnt>("gp_Pnt")
        .constructor<>()
        .constructor<const gp_XYZ &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("BaryCenter", optional_override([](
            gp_Pnt& self
            , const Standard_Real theAlpha
            , const gp_Pnt & theP
            , const Standard_Real theBeta
        ) { return self.BaryCenter(
            theAlpha, theP, theBeta
        ); })
        .function("ChangeCoord", optional_override([](
            gp_Pnt& self
        ) { return self.ChangeCoord(
        ); })
        .function("Coord", optional_override([](
            gp_Pnt& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_Pnt& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg, arg
        ); })
        .function("Coord", optional_override([](
            gp_Pnt& self
        ) { return self.Coord(
        ); })
        .function("Distance", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theOther
        ) { return self.Distance(
            theOther
        ); })
        .function("s", optional_override([](
            gp_Pnt& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("IsEqual", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theOther
            , const Standard_Real theLinearTolerance
        ) { return self.IsEqual(
            theOther, theLinearTolerance
        ); })
        .function("Mirror", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Pnt& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Pnt& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Pnt& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Pnt& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Rotate", optional_override([](
            gp_Pnt& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Pnt& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetCoord", optional_override([](
            gp_Pnt& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_Pnt& self
            , const Standard_Real theXp
            , const Standard_Real theYp
            , const Standard_Real theZp
        ) { return self.SetCoord(
            theXp, theYp, theZp
        ); })
        .function("SetX", optional_override([](
            gp_Pnt& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetXYZ", optional_override([](
            gp_Pnt& self
            , const gp_XYZ & theCoord
        ) { return self.SetXYZ(
            theCoord
        ); })
        .function("SetY", optional_override([](
            gp_Pnt& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SetZ", optional_override([](
            gp_Pnt& self
            , const Standard_Real theZ
        ) { return self.SetZ(
            theZ
        ); })
        .function("SquareDistance", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theOther
        ) { return self.SquareDistance(
            theOther
        ); })
        .function("Transform", optional_override([](
            gp_Pnt& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Pnt& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Pnt& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Pnt& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Pnt& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("X", optional_override([](
            gp_Pnt& self
        ) { return self.X(
        ); })
        .function("XYZ", optional_override([](
            gp_Pnt& self
        ) { return self.XYZ(
        ); })
        .function("Y", optional_override([](
            gp_Pnt& self
        ) { return self.Y(
        ); })
        .function("Z", optional_override([](
            gp_Pnt& self
        ) { return self.Z(
        ); })
        ;

    // Class: gp_Pnt2d
    class_<gp_Pnt2d>("gp_Pnt2d")
        .constructor<>()
        .constructor<const gp_XY &>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("ChangeCoord", optional_override([](
            gp_Pnt2d& self
        ) { return self.ChangeCoord(
        ); })
        .function("Coord", optional_override([](
            gp_Pnt2d& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_Pnt2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg
        ); })
        .function("Coord", optional_override([](
            gp_Pnt2d& self
        ) { return self.Coord(
        ); })
        .function("Distance", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theOther
        ) { return self.Distance(
            theOther
        ); })
        .function("IsEqual", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theOther
            , const Standard_Real theLinearTolerance
        ) { return self.IsEqual(
            theOther, theLinearTolerance
        ); })
        .function("Mirror", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Pnt2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirror(
            theA
        ); })
        .function("Mirrored", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Pnt2d& self
            , const gp_Ax2d & theA
        ) { return self.Mirrored(
            theA
        ); })
        .function("Rotate", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotate(
            theP, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.Rotated(
            theP, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetCoord", optional_override([](
            gp_Pnt2d& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_Pnt2d& self
            , const Standard_Real theXp
            , const Standard_Real theYp
        ) { return self.SetCoord(
            theXp, theYp
        ); })
        .function("SetX", optional_override([](
            gp_Pnt2d& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetXY", optional_override([](
            gp_Pnt2d& self
            , const gp_XY & theCoord
        ) { return self.SetXY(
            theCoord
        ); })
        .function("SetY", optional_override([](
            gp_Pnt2d& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SquareDistance", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theOther
        ) { return self.SquareDistance(
            theOther
        ); })
        .function("Transform", optional_override([](
            gp_Pnt2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Pnt2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Pnt2d& self
            , const gp_Vec2d & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Pnt2d& self
            , const gp_Vec2d & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Pnt2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("X", optional_override([](
            gp_Pnt2d& self
        ) { return self.X(
        ); })
        .function("XY", optional_override([](
            gp_Pnt2d& self
        ) { return self.XY(
        ); })
        .function("Y", optional_override([](
            gp_Pnt2d& self
        ) { return self.Y(
        ); })
        ;

    // Class: gp_Quaternion
    class_<gp_Quaternion>("gp_Quaternion")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Vec &, const gp_Vec &>()
        .constructor<const gp_Vec &, const gp_Vec &, const gp_Vec &>()
        .constructor<const gp_Mat &>()
        .function("Add", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Add(
            theOther
        ); })
        .function("Added", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("Dot", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("GetEulerAngles", optional_override([](
            gp_Quaternion& self
            , const gp_EulerSequence theOrder
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.GetEulerAngles(
            theOrder, arg, arg, arg
        ); })
        .function("GetMatrix", optional_override([](
            gp_Quaternion& self
        ) { return self.GetMatrix(
        ); })
        .function("GetRotationAngle", optional_override([](
            gp_Quaternion& self
        ) { return self.GetRotationAngle(
        ); })
        .function("GetVectorAndAngle", optional_override([](
            gp_Quaternion& self
            , gp_Vec & theAxis
            , Standard_Real &OutValue& arg
        ) { return self.GetVectorAndAngle(
            theAxis, arg
        ); })
        .function("Invert", optional_override([](
            gp_Quaternion& self
        ) { return self.Invert(
        ); })
        .function("Inverted", optional_override([](
            gp_Quaternion& self
        ) { return self.Inverted(
        ); })
        .function("IsEqual", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.IsEqual(
            theOther
        ); })
        .function("Multiplied", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Multiplied(
            theOther
        ); })
        .function("Multiply", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Multiply(
            theOther
        ); })
        .function("Multiply", optional_override([](
            gp_Quaternion& self
            , const gp_Vec & theVec
        ) { return self.Multiply(
            theVec
        ); })
        .function("Negated", optional_override([](
            gp_Quaternion& self
        ) { return self.Negated(
        ); })
        .function("Norm", optional_override([](
            gp_Quaternion& self
        ) { return self.Norm(
        ); })
        .function("Normalize", optional_override([](
            gp_Quaternion& self
        ) { return self.Normalize(
        ); })
        .function("Normalized", optional_override([](
            gp_Quaternion& self
        ) { return self.Normalized(
        ); })
        .function("Reverse", optional_override([](
            gp_Quaternion& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Quaternion& self
        ) { return self.Reversed(
        ); })
        .function("Scale", optional_override([](
            gp_Quaternion& self
            , const Standard_Real theScale
        ) { return self.Scale(
            theScale
        ); })
        .function("Scaled", optional_override([](
            gp_Quaternion& self
            , const Standard_Real theScale
        ) { return self.Scaled(
            theScale
        ); })
        .function("Set", optional_override([](
            gp_Quaternion& self
            , const Standard_Real theX
            , const Standard_Real theY
            , const Standard_Real theZ
            , const Standard_Real theW
        ) { return self.Set(
            theX, theY, theZ, theW
        ); })
        .function("Set", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theQuaternion
        ) { return self.Set(
            theQuaternion
        ); })
        .function("SetEulerAngles", optional_override([](
            gp_Quaternion& self
            , const gp_EulerSequence theOrder
            , const Standard_Real theAlpha
            , const Standard_Real theBeta
            , const Standard_Real theGamma
        ) { return self.SetEulerAngles(
            theOrder, theAlpha, theBeta, theGamma
        ); })
        .function("SetIdent", optional_override([](
            gp_Quaternion& self
        ) { return self.SetIdent(
        ); })
        .function("SetMatrix", optional_override([](
            gp_Quaternion& self
            , const gp_Mat & theMat
        ) { return self.SetMatrix(
            theMat
        ); })
        .function("SetRotation", optional_override([](
            gp_Quaternion& self
            , const gp_Vec & theVecFrom
            , const gp_Vec & theVecTo
        ) { return self.SetRotation(
            theVecFrom, theVecTo
        ); })
        .function("SetRotation", optional_override([](
            gp_Quaternion& self
            , const gp_Vec & theVecFrom
            , const gp_Vec & theVecTo
            , const gp_Vec & theHelpCrossVec
        ) { return self.SetRotation(
            theVecFrom, theVecTo, theHelpCrossVec
        ); })
        .function("SetVectorAndAngle", optional_override([](
            gp_Quaternion& self
            , const gp_Vec & theAxis
            , const Standard_Real theAngle
        ) { return self.SetVectorAndAngle(
            theAxis, theAngle
        ); })
        .function("SquareNorm", optional_override([](
            gp_Quaternion& self
        ) { return self.SquareNorm(
        ); })
        .function("StabilizeLength", optional_override([](
            gp_Quaternion& self
        ) { return self.StabilizeLength(
        ); })
        .function("Subtract", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Subtract(
            theOther
        ); })
        .function("Subtracted", optional_override([](
            gp_Quaternion& self
            , const gp_Quaternion & theOther
        ) { return self.Subtracted(
            theOther
        ); })
        .function("W", optional_override([](
            gp_Quaternion& self
        ) { return self.W(
        ); })
        .function("X", optional_override([](
            gp_Quaternion& self
        ) { return self.X(
        ); })
        .function("Y", optional_override([](
            gp_Quaternion& self
        ) { return self.Y(
        ); })
        .function("Z", optional_override([](
            gp_Quaternion& self
        ) { return self.Z(
        ); })
        ;

    // Class: gp_QuaternionNLerp
    class_<gp_QuaternionNLerp>("gp_QuaternionNLerp")
        .constructor<>()
        .constructor<const gp_Quaternion &, const gp_Quaternion &>()
        .function("Init", optional_override([](
            gp_QuaternionNLerp& self
            , const gp_Quaternion & theQStart
            , const gp_Quaternion & theQEnd
        ) { return self.Init(
            theQStart, theQEnd
        ); })
        .function("InitFromUnit", optional_override([](
            gp_QuaternionNLerp& self
            , const gp_Quaternion & theQStart
            , const gp_Quaternion & theQEnd
        ) { return self.InitFromUnit(
            theQStart, theQEnd
        ); })
        .class_function("Interpolate", &gp_QuaternionNLerp::Interpolate)
        .function("Interpolate", optional_override([](
            gp_QuaternionNLerp& self
            , Standard_Real theT
            , gp_Quaternion & theResultQ
        ) { return self.Interpolate(
            theT, theResultQ
        ); })
        ;

    // Class: gp_QuaternionSLerp
    class_<gp_QuaternionSLerp>("gp_QuaternionSLerp")
        .constructor<>()
        .constructor<const gp_Quaternion &, const gp_Quaternion &>()
        .function("Init", optional_override([](
            gp_QuaternionSLerp& self
            , const gp_Quaternion & theQStart
            , const gp_Quaternion & theQEnd
        ) { return self.Init(
            theQStart, theQEnd
        ); })
        .function("InitFromUnit", optional_override([](
            gp_QuaternionSLerp& self
            , const gp_Quaternion & theQStart
            , const gp_Quaternion & theQEnd
        ) { return self.InitFromUnit(
            theQStart, theQEnd
        ); })
        .class_function("Interpolate", &gp_QuaternionSLerp::Interpolate)
        .function("Interpolate", optional_override([](
            gp_QuaternionSLerp& self
            , Standard_Real theT
            , gp_Quaternion & theResultQ
        ) { return self.Interpolate(
            theT, theResultQ
        ); })
        ;

    // Class: gp_Sphere
    class_<gp_Sphere>("gp_Sphere")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real>()
        .function("Area", optional_override([](
            gp_Sphere& self
        ) { return self.Area(
        ); })
        .function("Coefficients", optional_override([](
            gp_Sphere& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coefficients(
            arg, arg, arg, arg, arg, arg, arg, arg, arg, arg
        ); })
        .function("Direct", optional_override([](
            gp_Sphere& self
        ) { return self.Direct(
        ); })
        .function("Location", optional_override([](
            gp_Sphere& self
        ) { return self.Location(
        ); })
        .function("Mirror", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Sphere& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Sphere& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Sphere& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Sphere& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Position", optional_override([](
            gp_Sphere& self
        ) { return self.Position(
        ); })
        .function("Radius", optional_override([](
            gp_Sphere& self
        ) { return self.Radius(
        ); })
        .function("Rotate", optional_override([](
            gp_Sphere& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Sphere& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetLocation", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theLoc
        ) { return self.SetLocation(
            theLoc
        ); })
        .function("SetPosition", optional_override([](
            gp_Sphere& self
            , const gp_Ax3 & theA3
        ) { return self.SetPosition(
            theA3
        ); })
        .function("SetRadius", optional_override([](
            gp_Sphere& self
            , const Standard_Real theR
        ) { return self.SetRadius(
            theR
        ); })
        .function("Transform", optional_override([](
            gp_Sphere& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Sphere& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Sphere& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Sphere& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Sphere& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("UReverse", optional_override([](
            gp_Sphere& self
        ) { return self.UReverse(
        ); })
        .function("VReverse", optional_override([](
            gp_Sphere& self
        ) { return self.VReverse(
        ); })
        .function("Volume", optional_override([](
            gp_Sphere& self
        ) { return self.Volume(
        ); })
        .function("XAxis", optional_override([](
            gp_Sphere& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Sphere& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Torus
    class_<gp_Torus>("gp_Torus")
        .constructor<>()
        .constructor<const gp_Ax3 &, const Standard_Real, const Standard_Real>()
        .function("Area", optional_override([](
            gp_Torus& self
        ) { return self.Area(
        ); })
        .function("Axis", optional_override([](
            gp_Torus& self
        ) { return self.Axis(
        ); })
        .function("Coefficients", optional_override([](
            gp_Torus& self
            , TColStd_Array1OfReal & theCoef
        ) { return self.Coefficients(
            theCoef
        ); })
        .function("Direct", optional_override([](
            gp_Torus& self
        ) { return self.Direct(
        ); })
        .function("Location", optional_override([](
            gp_Torus& self
        ) { return self.Location(
        ); })
        .function("MajorRadius", optional_override([](
            gp_Torus& self
        ) { return self.MajorRadius(
        ); })
        .function("MinorRadius", optional_override([](
            gp_Torus& self
        ) { return self.MinorRadius(
        ); })
        .function("Mirror", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theP
        ) { return self.Mirror(
            theP
        ); })
        .function("Mirror", optional_override([](
            gp_Torus& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Torus& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theP
        ) { return self.Mirrored(
            theP
        ); })
        .function("Mirrored", optional_override([](
            gp_Torus& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Torus& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Position", optional_override([](
            gp_Torus& self
        ) { return self.Position(
        ); })
        .function("Rotate", optional_override([](
            gp_Torus& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Torus& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scale(
            theP, theS
        ); })
        .function("Scaled", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.Scaled(
            theP, theS
        ); })
        .function("SetAxis", optional_override([](
            gp_Torus& self
            , const gp_Ax1 & theA1
        ) { return self.SetAxis(
            theA1
        ); })
        .function("SetLocation", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theLoc
        ) { return self.SetLocation(
            theLoc
        ); })
        .function("SetMajorRadius", optional_override([](
            gp_Torus& self
            , const Standard_Real theMajorRadius
        ) { return self.SetMajorRadius(
            theMajorRadius
        ); })
        .function("SetMinorRadius", optional_override([](
            gp_Torus& self
            , const Standard_Real theMinorRadius
        ) { return self.SetMinorRadius(
            theMinorRadius
        ); })
        .function("SetPosition", optional_override([](
            gp_Torus& self
            , const gp_Ax3 & theA3
        ) { return self.SetPosition(
            theA3
        ); })
        .function("Transform", optional_override([](
            gp_Torus& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Torus& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("Translate", optional_override([](
            gp_Torus& self
            , const gp_Vec & theV
        ) { return self.Translate(
            theV
        ); })
        .function("Translate", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translate(
            theP1, theP2
        ); })
        .function("Translated", optional_override([](
            gp_Torus& self
            , const gp_Vec & theV
        ) { return self.Translated(
            theV
        ); })
        .function("Translated", optional_override([](
            gp_Torus& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.Translated(
            theP1, theP2
        ); })
        .function("UReverse", optional_override([](
            gp_Torus& self
        ) { return self.UReverse(
        ); })
        .function("VReverse", optional_override([](
            gp_Torus& self
        ) { return self.VReverse(
        ); })
        .function("Volume", optional_override([](
            gp_Torus& self
        ) { return self.Volume(
        ); })
        .function("XAxis", optional_override([](
            gp_Torus& self
        ) { return self.XAxis(
        ); })
        .function("YAxis", optional_override([](
            gp_Torus& self
        ) { return self.YAxis(
        ); })
        ;

    // Class: gp_Trsf
    class_<gp_Trsf>("gp_Trsf")
        .constructor<>()
        .constructor<const gp_Trsf2d &>()
        .function("Form", optional_override([](
            gp_Trsf& self
        ) { return self.Form(
        ); })
        .function("GetRotation", optional_override([](
            gp_Trsf& self
            , gp_XYZ & theAxis
            , Standard_Real &OutValue& arg
        ) { return self.GetRotation(
            theAxis, arg
        ); })
        .function("GetRotation", optional_override([](
            gp_Trsf& self
        ) { return self.GetRotation(
        ); })
        .function("HVectorialPart", optional_override([](
            gp_Trsf& self
        ) { return self.HVectorialPart(
        ); })
        .function("s", optional_override([](
            gp_Trsf& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("Invert", optional_override([](
            gp_Trsf& self
        ) { return self.Invert(
        ); })
        .function("P1", optional_override([](
            gp_Trsf& self
            ,  10.
            ,  3.
            ,  4.
        ) { return self.P1(
            10., 3., 4.
        ); })
        .function("Inverted", optional_override([](
            gp_Trsf& self
        ) { return self.Inverted(
        ); })
        .function("IsNegative", optional_override([](
            gp_Trsf& self
        ) { return self.IsNegative(
        ); })
        .function("Multiplied", optional_override([](
            gp_Trsf& self
            , const gp_Trsf & theT
        ) { return self.Multiplied(
            theT
        ); })
        .function("Multiply", optional_override([](
            gp_Trsf& self
            , const gp_Trsf & theT
        ) { return self.Multiply(
            theT
        ); })
        .function("Power", optional_override([](
            gp_Trsf& self
            , const Standard_Integer theN
        ) { return self.Power(
            theN
        ); })
        .function("Powered", optional_override([](
            gp_Trsf& self
            , const Standard_Integer theN
        ) { return self.Powered(
            theN
        ); })
        .function("PreMultiply", optional_override([](
            gp_Trsf& self
            , const gp_Trsf & theT
        ) { return self.PreMultiply(
            theT
        ); })
        .function("ScaleFactor", optional_override([](
            gp_Trsf& self
        ) { return self.ScaleFactor(
        ); })
        .function("SetDisplacement", optional_override([](
            gp_Trsf& self
            , const gp_Ax3 & theFromSystem1
            , const gp_Ax3 & theToSystem2
        ) { return self.SetDisplacement(
            theFromSystem1, theToSystem2
        ); })
        .function("SetForm", optional_override([](
            gp_Trsf& self
            , const gp_TrsfForm theP
        ) { return self.SetForm(
            theP
        ); })
        .function("SetMirror", optional_override([](
            gp_Trsf& self
            , const gp_Pnt & theP
        ) { return self.SetMirror(
            theP
        ); })
        .function("SetMirror", optional_override([](
            gp_Trsf& self
            , const gp_Ax1 & theA1
        ) { return self.SetMirror(
            theA1
        ); })
        .function("SetMirror", optional_override([](
            gp_Trsf& self
            , const gp_Ax2 & theA2
        ) { return self.SetMirror(
            theA2
        ); })
        .function("SetRotation", optional_override([](
            gp_Trsf& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.SetRotation(
            theA1, theAng
        ); })
        .function("SetRotation", optional_override([](
            gp_Trsf& self
            , const gp_Quaternion & theR
        ) { return self.SetRotation(
            theR
        ); })
        .function("SetRotationPart", optional_override([](
            gp_Trsf& self
            , const gp_Quaternion & theR
        ) { return self.SetRotationPart(
            theR
        ); })
        .function("SetScale", optional_override([](
            gp_Trsf& self
            , const gp_Pnt & theP
            , const Standard_Real theS
        ) { return self.SetScale(
            theP, theS
        ); })
        .function("SetScaleFactor", optional_override([](
            gp_Trsf& self
            , const Standard_Real theS
        ) { return self.SetScaleFactor(
            theS
        ); })
        .function("SetTransformation", optional_override([](
            gp_Trsf& self
            , const gp_Ax3 & theFromSystem1
            , const gp_Ax3 & theToSystem2
        ) { return self.SetTransformation(
            theFromSystem1, theToSystem2
        ); })
        .function("SetTransformation", optional_override([](
            gp_Trsf& self
            , const gp_Ax3 & theToSystem
        ) { return self.SetTransformation(
            theToSystem
        ); })
        .function("SetTransformation", optional_override([](
            gp_Trsf& self
            , const gp_Quaternion & R
            , const gp_Vec & theT
        ) { return self.SetTransformation(
            R, theT
        ); })
        .function("SetTranslation", optional_override([](
            gp_Trsf& self
            , const gp_Vec & theV
        ) { return self.SetTranslation(
            theV
        ); })
        .function("SetTranslation", optional_override([](
            gp_Trsf& self
            , const gp_Pnt & theP1
            , const gp_Pnt & theP2
        ) { return self.SetTranslation(
            theP1, theP2
        ); })
        .function("SetTranslationPart", optional_override([](
            gp_Trsf& self
            , const gp_Vec & theV
        ) { return self.SetTranslationPart(
            theV
        ); })
        .function("SetValues", optional_override([](
            gp_Trsf& self
            , const Standard_Real a11
            , const Standard_Real a12
            , const Standard_Real a13
            , const Standard_Real a14
            , const Standard_Real a21
            , const Standard_Real a22
            , const Standard_Real a23
            , const Standard_Real a24
            , const Standard_Real a31
            , const Standard_Real a32
            , const Standard_Real a33
            , const Standard_Real a34
        ) { return self.SetValues(
            a11, a12, a13, a14, a21, a22, a23, a24, a31, a32, a33, a34
        ); })
        .function("Transforms", optional_override([](
            gp_Trsf& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Transforms(
            arg, arg, arg
        ); })
        .function("Transforms", optional_override([](
            gp_Trsf& self
            , gp_XYZ & theCoord
        ) { return self.Transforms(
            theCoord
        ); })
        .function("TranslationPart", optional_override([](
            gp_Trsf& self
        ) { return self.TranslationPart(
        ); })
        .function("Value", optional_override([](
            gp_Trsf& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
        ) { return self.Value(
            theRow, theCol
        ); })
        .function("VectorialPart", optional_override([](
            gp_Trsf& self
        ) { return self.VectorialPart(
        ); })
        ;

    // Class: gp_Trsf2d
    class_<gp_Trsf2d>("gp_Trsf2d")
        .constructor<>()
        .constructor<const gp_Trsf &>()
        .function("Form", optional_override([](
            gp_Trsf2d& self
        ) { return self.Form(
        ); })
        .function("HVectorialPart", optional_override([](
            gp_Trsf2d& self
        ) { return self.HVectorialPart(
        ); })
        .function("Invert", optional_override([](
            gp_Trsf2d& self
        ) { return self.Invert(
        ); })
        .function("Inverted", optional_override([](
            gp_Trsf2d& self
        ) { return self.Inverted(
        ); })
        .function("IsNegative", optional_override([](
            gp_Trsf2d& self
        ) { return self.IsNegative(
        ); })
        .function("Multiplied", optional_override([](
            gp_Trsf2d& self
            , const gp_Trsf2d & theT
        ) { return self.Multiplied(
            theT
        ); })
        .function("Multiply", optional_override([](
            gp_Trsf2d& self
            , const gp_Trsf2d & theT
        ) { return self.Multiply(
            theT
        ); })
        .function("Power", optional_override([](
            gp_Trsf2d& self
            , const Standard_Integer theN
        ) { return self.Power(
            theN
        ); })
        .function("Powered", optional_override([](
            gp_Trsf2d& self
            , const Standard_Integer theN
        ) { return self.Powered(
            theN
        ); })
        .function("PreMultiply", optional_override([](
            gp_Trsf2d& self
            , const gp_Trsf2d & theT
        ) { return self.PreMultiply(
            theT
        ); })
        .function("RotationPart", optional_override([](
            gp_Trsf2d& self
        ) { return self.RotationPart(
        ); })
        .function("ScaleFactor", optional_override([](
            gp_Trsf2d& self
        ) { return self.ScaleFactor(
        ); })
        .function("SetMirror", optional_override([](
            gp_Trsf2d& self
            , const gp_Pnt2d & theP
        ) { return self.SetMirror(
            theP
        ); })
        .function("SetMirror", optional_override([](
            gp_Trsf2d& self
            , const gp_Ax2d & theA
        ) { return self.SetMirror(
            theA
        ); })
        .function("SetRotation", optional_override([](
            gp_Trsf2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theAng
        ) { return self.SetRotation(
            theP, theAng
        ); })
        .function("SetScale", optional_override([](
            gp_Trsf2d& self
            , const gp_Pnt2d & theP
            , const Standard_Real theS
        ) { return self.SetScale(
            theP, theS
        ); })
        .function("SetScaleFactor", optional_override([](
            gp_Trsf2d& self
            , const Standard_Real theS
        ) { return self.SetScaleFactor(
            theS
        ); })
        .function("SetTransformation", optional_override([](
            gp_Trsf2d& self
            , const gp_Ax2d & theFromSystem1
            , const gp_Ax2d & theToSystem2
        ) { return self.SetTransformation(
            theFromSystem1, theToSystem2
        ); })
        .function("SetTransformation", optional_override([](
            gp_Trsf2d& self
            , const gp_Ax2d & theToSystem
        ) { return self.SetTransformation(
            theToSystem
        ); })
        .function("SetTranslation", optional_override([](
            gp_Trsf2d& self
            , const gp_Vec2d & theV
        ) { return self.SetTranslation(
            theV
        ); })
        .function("SetTranslation", optional_override([](
            gp_Trsf2d& self
            , const gp_Pnt2d & theP1
            , const gp_Pnt2d & theP2
        ) { return self.SetTranslation(
            theP1, theP2
        ); })
        .function("SetTranslationPart", optional_override([](
            gp_Trsf2d& self
            , const gp_Vec2d & theV
        ) { return self.SetTranslationPart(
            theV
        ); })
        .function("SetValues", optional_override([](
            gp_Trsf2d& self
            , const Standard_Real a11
            , const Standard_Real a12
            , const Standard_Real a13
            , const Standard_Real a21
            , const Standard_Real a22
            , const Standard_Real a23
        ) { return self.SetValues(
            a11, a12, a13, a21, a22, a23
        ); })
        .function("Transforms", optional_override([](
            gp_Trsf2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Transforms(
            arg, arg
        ); })
        .function("Transforms", optional_override([](
            gp_Trsf2d& self
            , gp_XY & theCoord
        ) { return self.Transforms(
            theCoord
        ); })
        .function("TranslationPart", optional_override([](
            gp_Trsf2d& self
        ) { return self.TranslationPart(
        ); })
        .function("Value", optional_override([](
            gp_Trsf2d& self
            , const Standard_Integer theRow
            , const Standard_Integer theCol
        ) { return self.Value(
            theRow, theCol
        ); })
        .function("VectorialPart", optional_override([](
            gp_Trsf2d& self
        ) { return self.VectorialPart(
        ); })
        ;

    // Class: gp_Vec
    class_<gp_Vec>("gp_Vec")
        .constructor<>()
        .constructor<const gp_Dir &>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt &, const gp_Pnt &>()
        .function("Add", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
        ) { return self.Add(
            theOther
        ); })
        .function("Added", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("Angle", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("AngleWithRef", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
            , const gp_Vec & theVRef
        ) { return self.AngleWithRef(
            theOther, theVRef
        ); })
        .function("Coord", optional_override([](
            gp_Vec& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_Vec& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg, arg
        ); })
        .function("Cross", optional_override([](
            gp_Vec& self
            , const gp_Vec & theRight
        ) { return self.Cross(
            theRight
        ); })
        .function("CrossCross", optional_override([](
            gp_Vec& self
            , const gp_Vec & theV1
            , const gp_Vec & theV2
        ) { return self.CrossCross(
            theV1, theV2
        ); })
        .function("CrossCrossed", optional_override([](
            gp_Vec& self
            , const gp_Vec & theV1
            , const gp_Vec & theV2
        ) { return self.CrossCrossed(
            theV1, theV2
        ); })
        .function("CrossMagnitude", optional_override([](
            gp_Vec& self
            , const gp_Vec & theRight
        ) { return self.CrossMagnitude(
            theRight
        ); })
        .function("CrossSquareMagnitude", optional_override([](
            gp_Vec& self
            , const gp_Vec & theRight
        ) { return self.CrossSquareMagnitude(
            theRight
        ); })
        .function("Crossed", optional_override([](
            gp_Vec& self
            , const gp_Vec & theRight
        ) { return self.Crossed(
            theRight
        ); })
        .function("Divide", optional_override([](
            gp_Vec& self
            , const Standard_Real theScalar
        ) { return self.Divide(
            theScalar
        ); })
        .function("Divided", optional_override([](
            gp_Vec& self
            , const Standard_Real theScalar
        ) { return self.Divided(
            theScalar
        ); })
        .function("Dot", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("DotCross", optional_override([](
            gp_Vec& self
            , const gp_Vec & theV1
            , const gp_Vec & theV2
        ) { return self.DotCross(
            theV1, theV2
        ); })
        .function("IsEqual", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
            , const Standard_Real theLinearTolerance
            , const Standard_Real theAngularTolerance
        ) { return self.IsEqual(
            theOther, theLinearTolerance, theAngularTolerance
        ); })
        .function("IsNormal", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsNormal(
            theOther, theAngularTolerance
        ); })
        .function("IsOpposite", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsOpposite(
            theOther, theAngularTolerance
        ); })
        .function("IsParallel", optional_override([](
            gp_Vec& self
            , const gp_Vec & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsParallel(
            theOther, theAngularTolerance
        ); })
        .function("Magnitude", optional_override([](
            gp_Vec& self
        ) { return self.Magnitude(
        ); })
        .function("Mirror", optional_override([](
            gp_Vec& self
            , const gp_Vec & theV
        ) { return self.Mirror(
            theV
        ); })
        .function("Mirror", optional_override([](
            gp_Vec& self
            , const gp_Ax1 & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirror", optional_override([](
            gp_Vec& self
            , const gp_Ax2 & theA2
        ) { return self.Mirror(
            theA2
        ); })
        .function("Mirrored", optional_override([](
            gp_Vec& self
            , const gp_Vec & theV
        ) { return self.Mirrored(
            theV
        ); })
        .function("Mirrored", optional_override([](
            gp_Vec& self
            , const gp_Ax1 & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Vec& self
            , const gp_Ax2 & theA2
        ) { return self.Mirrored(
            theA2
        ); })
        .function("Multiplied", optional_override([](
            gp_Vec& self
            , const Standard_Real theScalar
        ) { return self.Multiplied(
            theScalar
        ); })
        .function("Multiply", optional_override([](
            gp_Vec& self
            , const Standard_Real theScalar
        ) { return self.Multiply(
            theScalar
        ); })
        .function("Normalize", optional_override([](
            gp_Vec& self
        ) { return self.Normalize(
        ); })
        .function("Normalized", optional_override([](
            gp_Vec& self
        ) { return self.Normalized(
        ); })
        .function("Reverse", optional_override([](
            gp_Vec& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Vec& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Vec& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotate(
            theA1, theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Vec& self
            , const gp_Ax1 & theA1
            , const Standard_Real theAng
        ) { return self.Rotated(
            theA1, theAng
        ); })
        .function("Scale", optional_override([](
            gp_Vec& self
            , const Standard_Real theS
        ) { return self.Scale(
            theS
        ); })
        .function("Scaled", optional_override([](
            gp_Vec& self
            , const Standard_Real theS
        ) { return self.Scaled(
            theS
        ); })
        .function("SetCoord", optional_override([](
            gp_Vec& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_Vec& self
            , const Standard_Real theXv
            , const Standard_Real theYv
            , const Standard_Real theZv
        ) { return self.SetCoord(
            theXv, theYv, theZv
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec& self
            , const Standard_Real theA1
            , const gp_Vec & theV1
            , const Standard_Real theA2
            , const gp_Vec & theV2
            , const Standard_Real theA3
            , const gp_Vec & theV3
            , const gp_Vec & theV4
        ) { return self.SetLinearForm(
            theA1, theV1, theA2, theV2, theA3, theV3, theV4
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec& self
            , const Standard_Real theA1
            , const gp_Vec & theV1
            , const Standard_Real theA2
            , const gp_Vec & theV2
            , const Standard_Real theA3
            , const gp_Vec & theV3
        ) { return self.SetLinearForm(
            theA1, theV1, theA2, theV2, theA3, theV3
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec& self
            , const Standard_Real theA1
            , const gp_Vec & theV1
            , const Standard_Real theA2
            , const gp_Vec & theV2
            , const gp_Vec & theV3
        ) { return self.SetLinearForm(
            theA1, theV1, theA2, theV2, theV3
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec& self
            , const Standard_Real theA1
            , const gp_Vec & theV1
            , const Standard_Real theA2
            , const gp_Vec & theV2
        ) { return self.SetLinearForm(
            theA1, theV1, theA2, theV2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec& self
            , const Standard_Real theA1
            , const gp_Vec & theV1
            , const gp_Vec & theV2
        ) { return self.SetLinearForm(
            theA1, theV1, theV2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec& self
            , const gp_Vec & theV1
            , const gp_Vec & theV2
        ) { return self.SetLinearForm(
            theV1, theV2
        ); })
        .function("SetX", optional_override([](
            gp_Vec& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetXYZ", optional_override([](
            gp_Vec& self
            , const gp_XYZ & theCoord
        ) { return self.SetXYZ(
            theCoord
        ); })
        .function("SetY", optional_override([](
            gp_Vec& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SetZ", optional_override([](
            gp_Vec& self
            , const Standard_Real theZ
        ) { return self.SetZ(
            theZ
        ); })
        .function("SquareMagnitude", optional_override([](
            gp_Vec& self
        ) { return self.SquareMagnitude(
        ); })
        .function("Subtract", optional_override([](
            gp_Vec& self
            , const gp_Vec & theRight
        ) { return self.Subtract(
            theRight
        ); })
        .function("Subtracted", optional_override([](
            gp_Vec& self
            , const gp_Vec & theRight
        ) { return self.Subtracted(
            theRight
        ); })
        .function("Transform", optional_override([](
            gp_Vec& self
            , const gp_Trsf & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Vec& self
            , const gp_Trsf & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("X", optional_override([](
            gp_Vec& self
        ) { return self.X(
        ); })
        .function("XYZ", optional_override([](
            gp_Vec& self
        ) { return self.XYZ(
        ); })
        .function("Y", optional_override([](
            gp_Vec& self
        ) { return self.Y(
        ); })
        .function("Z", optional_override([](
            gp_Vec& self
        ) { return self.Z(
        ); })
        ;

    // Class: gp_Vec2d
    class_<gp_Vec2d>("gp_Vec2d")
        .constructor<>()
        .constructor<const gp_Dir2d &>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Add", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
        ) { return self.Add(
            theOther
        ); })
        .function("Added", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("Angle", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
        ) { return self.Angle(
            theOther
        ); })
        .function("Coord", optional_override([](
            gp_Vec2d& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_Vec2d& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg
        ); })
        .function("CrossMagnitude", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theRight
        ) { return self.CrossMagnitude(
            theRight
        ); })
        .function("CrossSquareMagnitude", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theRight
        ) { return self.CrossSquareMagnitude(
            theRight
        ); })
        .function("Crossed", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theRight
        ) { return self.Crossed(
            theRight
        ); })
        .function("Divide", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theScalar
        ) { return self.Divide(
            theScalar
        ); })
        .function("Divided", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theScalar
        ) { return self.Divided(
            theScalar
        ); })
        .function("Dot", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("GetNormal", optional_override([](
            gp_Vec2d& self
        ) { return self.GetNormal(
        ); })
        .function("IsEqual", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
            , const Standard_Real theLinearTolerance
            , const Standard_Real theAngularTolerance
        ) { return self.IsEqual(
            theOther, theLinearTolerance, theAngularTolerance
        ); })
        .function("IsNormal", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsNormal(
            theOther, theAngularTolerance
        ); })
        .function("IsOpposite", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsOpposite(
            theOther, theAngularTolerance
        ); })
        .function("IsParallel", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theOther
            , const Standard_Real theAngularTolerance
        ) { return self.IsParallel(
            theOther, theAngularTolerance
        ); })
        .function("Magnitude", optional_override([](
            gp_Vec2d& self
        ) { return self.Magnitude(
        ); })
        .function("Mirror", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theV
        ) { return self.Mirror(
            theV
        ); })
        .function("Mirror", optional_override([](
            gp_Vec2d& self
            , const gp_Ax2d & theA1
        ) { return self.Mirror(
            theA1
        ); })
        .function("Mirrored", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theV
        ) { return self.Mirrored(
            theV
        ); })
        .function("Mirrored", optional_override([](
            gp_Vec2d& self
            , const gp_Ax2d & theA1
        ) { return self.Mirrored(
            theA1
        ); })
        .function("Multiplied", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theScalar
        ) { return self.Multiplied(
            theScalar
        ); })
        .function("Multiply", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theScalar
        ) { return self.Multiply(
            theScalar
        ); })
        .function("Normalize", optional_override([](
            gp_Vec2d& self
        ) { return self.Normalize(
        ); })
        .function("Normalized", optional_override([](
            gp_Vec2d& self
        ) { return self.Normalized(
        ); })
        .function("Reverse", optional_override([](
            gp_Vec2d& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_Vec2d& self
        ) { return self.Reversed(
        ); })
        .function("Rotate", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theAng
        ) { return self.Rotate(
            theAng
        ); })
        .function("Rotated", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theAng
        ) { return self.Rotated(
            theAng
        ); })
        .function("Scale", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theS
        ) { return self.Scale(
            theS
        ); })
        .function("Scaled", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theS
        ) { return self.Scaled(
            theS
        ); })
        .function("SetCoord", optional_override([](
            gp_Vec2d& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theXv
            , const Standard_Real theYv
        ) { return self.SetCoord(
            theXv, theYv
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theA1
            , const gp_Vec2d & theV1
            , const Standard_Real theA2
            , const gp_Vec2d & theV2
            , const gp_Vec2d & theV3
        ) { return self.SetLinearForm(
            theA1, theV1, theA2, theV2, theV3
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theA1
            , const gp_Vec2d & theV1
            , const Standard_Real theA2
            , const gp_Vec2d & theV2
        ) { return self.SetLinearForm(
            theA1, theV1, theA2, theV2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theA1
            , const gp_Vec2d & theV1
            , const gp_Vec2d & theV2
        ) { return self.SetLinearForm(
            theA1, theV1, theV2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theV1
            , const gp_Vec2d & theV2
        ) { return self.SetLinearForm(
            theV1, theV2
        ); })
        .function("SetX", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetXY", optional_override([](
            gp_Vec2d& self
            , const gp_XY & theCoord
        ) { return self.SetXY(
            theCoord
        ); })
        .function("SetY", optional_override([](
            gp_Vec2d& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SquareMagnitude", optional_override([](
            gp_Vec2d& self
        ) { return self.SquareMagnitude(
        ); })
        .function("Subtract", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theRight
        ) { return self.Subtract(
            theRight
        ); })
        .function("Subtracted", optional_override([](
            gp_Vec2d& self
            , const gp_Vec2d & theRight
        ) { return self.Subtracted(
            theRight
        ); })
        .function("Transform", optional_override([](
            gp_Vec2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transform(
            theT
        ); })
        .function("Transformed", optional_override([](
            gp_Vec2d& self
            , const gp_Trsf2d & theT
        ) { return self.Transformed(
            theT
        ); })
        .function("X", optional_override([](
            gp_Vec2d& self
        ) { return self.X(
        ); })
        .function("XY", optional_override([](
            gp_Vec2d& self
        ) { return self.XY(
        ); })
        .function("Y", optional_override([](
            gp_Vec2d& self
        ) { return self.Y(
        ); })
        ;

    // Class: gp_XY
    class_<gp_XY>("gp_XY")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real>()
        .function("Add", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Add(
            theOther
        ); })
        .function("Added", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("Coord", optional_override([](
            gp_XY& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_XY& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg
        ); })
        .function("CrossMagnitude", optional_override([](
            gp_XY& self
            , const gp_XY & theRight
        ) { return self.CrossMagnitude(
            theRight
        ); })
        .function("CrossSquareMagnitude", optional_override([](
            gp_XY& self
            , const gp_XY & theRight
        ) { return self.CrossSquareMagnitude(
            theRight
        ); })
        .function("Crossed", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Crossed(
            theOther
        ); })
        .function("Divide", optional_override([](
            gp_XY& self
            , const Standard_Real theScalar
        ) { return self.Divide(
            theScalar
        ); })
        .function("Divided", optional_override([](
            gp_XY& self
            , const Standard_Real theScalar
        ) { return self.Divided(
            theScalar
        ); })
        .function("Dot", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("IsEqual", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
            , const Standard_Real theTolerance
        ) { return self.IsEqual(
            theOther, theTolerance
        ); })
        .function("Modulus", optional_override([](
            gp_XY& self
        ) { return self.Modulus(
        ); })
        .function("Multiplied", optional_override([](
            gp_XY& self
            , const Standard_Real theScalar
        ) { return self.Multiplied(
            theScalar
        ); })
        .function("Multiplied", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Multiplied(
            theOther
        ); })
        .function("Multiplied", optional_override([](
            gp_XY& self
            , const gp_Mat2d & theMatrix
        ) { return self.Multiplied(
            theMatrix
        ); })
        .function("Multiply", optional_override([](
            gp_XY& self
            , const Standard_Real theScalar
        ) { return self.Multiply(
            theScalar
        ); })
        .function("Multiply", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Multiply(
            theOther
        ); })
        .function("Multiply", optional_override([](
            gp_XY& self
            , const gp_Mat2d & theMatrix
        ) { return self.Multiply(
            theMatrix
        ); })
        .function("Normalize", optional_override([](
            gp_XY& self
        ) { return self.Normalize(
        ); })
        .function("Normalized", optional_override([](
            gp_XY& self
        ) { return self.Normalized(
        ); })
        .function("Reverse", optional_override([](
            gp_XY& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_XY& self
        ) { return self.Reversed(
        ); })
        .function("SetCoord", optional_override([](
            gp_XY& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetCoord", optional_override([](
            gp_XY& self
            , const Standard_Real theX
            , const Standard_Real theY
        ) { return self.SetCoord(
            theX, theY
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XY& self
            , const Standard_Real theA1
            , const gp_XY & theXY1
            , const Standard_Real theA2
            , const gp_XY & theXY2
        ) { return self.SetLinearForm(
            theA1, theXY1, theA2, theXY2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XY& self
            , const Standard_Real theA1
            , const gp_XY & theXY1
            , const Standard_Real theA2
            , const gp_XY & theXY2
            , const gp_XY & theXY3
        ) { return self.SetLinearForm(
            theA1, theXY1, theA2, theXY2, theXY3
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XY& self
            , const Standard_Real theA1
            , const gp_XY & theXY1
            , const gp_XY & theXY2
        ) { return self.SetLinearForm(
            theA1, theXY1, theXY2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XY& self
            , const gp_XY & theXY1
            , const gp_XY & theXY2
        ) { return self.SetLinearForm(
            theXY1, theXY2
        ); })
        .function("SetX", optional_override([](
            gp_XY& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetY", optional_override([](
            gp_XY& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SquareModulus", optional_override([](
            gp_XY& self
        ) { return self.SquareModulus(
        ); })
        .function("Subtract", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Subtract(
            theOther
        ); })
        .function("Subtracted", optional_override([](
            gp_XY& self
            , const gp_XY & theOther
        ) { return self.Subtracted(
            theOther
        ); })
        .function("X", optional_override([](
            gp_XY& self
        ) { return self.X(
        ); })
        .function("Y", optional_override([](
            gp_XY& self
        ) { return self.Y(
        ); })
        ;

    // Class: gp_XYZ
    class_<gp_XYZ>("gp_XYZ")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Add", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Add(
            theOther
        ); })
        .function("Added", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Added(
            theOther
        ); })
        .function("ChangeData", optional_override([](
            gp_XYZ& self
        ) { return self.ChangeData(
        ); })
        .function("Coord", optional_override([](
            gp_XYZ& self
            , const Standard_Integer theIndex
        ) { return self.Coord(
            theIndex
        ); })
        .function("Coord", optional_override([](
            gp_XYZ& self
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
            , Standard_Real &OutValue& arg
        ) { return self.Coord(
            arg, arg, arg
        ); })
        .function("Cross", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Cross(
            theOther
        ); })
        .function("CrossCross", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theCoord1
            , const gp_XYZ & theCoord2
        ) { return self.CrossCross(
            theCoord1, theCoord2
        ); })
        .function("CrossCrossed", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theCoord1
            , const gp_XYZ & theCoord2
        ) { return self.CrossCrossed(
            theCoord1, theCoord2
        ); })
        .function("CrossMagnitude", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theRight
        ) { return self.CrossMagnitude(
            theRight
        ); })
        .function("CrossSquareMagnitude", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theRight
        ) { return self.CrossSquareMagnitude(
            theRight
        ); })
        .function("Crossed", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Crossed(
            theOther
        ); })
        .function("Divide", optional_override([](
            gp_XYZ& self
            , const Standard_Real theScalar
        ) { return self.Divide(
            theScalar
        ); })
        .function("Divided", optional_override([](
            gp_XYZ& self
            , const Standard_Real theScalar
        ) { return self.Divided(
            theScalar
        ); })
        .function("Dot", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Dot(
            theOther
        ); })
        .function("DotCross", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theCoord1
            , const gp_XYZ & theCoord2
        ) { return self.DotCross(
            theCoord1, theCoord2
        ); })
        .function("GetData", optional_override([](
            gp_XYZ& self
        ) { return self.GetData(
        ); })
        .function("s", optional_override([](
            gp_XYZ& self
            ,  json_string
        ) { return self.s(
            json_string
        ); })
        .function("IsEqual", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
            , const Standard_Real theTolerance
        ) { return self.IsEqual(
            theOther, theTolerance
        ); })
        .function("Modulus", optional_override([](
            gp_XYZ& self
        ) { return self.Modulus(
        ); })
        .function("Multiplied", optional_override([](
            gp_XYZ& self
            , const Standard_Real theScalar
        ) { return self.Multiplied(
            theScalar
        ); })
        .function("Multiplied", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Multiplied(
            theOther
        ); })
        .function("Multiplied", optional_override([](
            gp_XYZ& self
            , const gp_Mat & theMatrix
        ) { return self.Multiplied(
            theMatrix
        ); })
        .function("Multiply", optional_override([](
            gp_XYZ& self
            , const Standard_Real theScalar
        ) { return self.Multiply(
            theScalar
        ); })
        .function("Multiply", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Multiply(
            theOther
        ); })
        .function("Multiply", optional_override([](
            gp_XYZ& self
            , const gp_Mat & theMatrix
        ) { return self.Multiply(
            theMatrix
        ); })
        .function("Normalize", optional_override([](
            gp_XYZ& self
        ) { return self.Normalize(
        ); })
        .function("Normalized", optional_override([](
            gp_XYZ& self
        ) { return self.Normalized(
        ); })
        .function("Reverse", optional_override([](
            gp_XYZ& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            gp_XYZ& self
        ) { return self.Reversed(
        ); })
        .function("SetCoord", optional_override([](
            gp_XYZ& self
            , const Standard_Real theX
            , const Standard_Real theY
            , const Standard_Real theZ
        ) { return self.SetCoord(
            theX, theY, theZ
        ); })
        .function("SetCoord", optional_override([](
            gp_XYZ& self
            , const Standard_Integer theIndex
            , const Standard_Real theXi
        ) { return self.SetCoord(
            theIndex, theXi
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XYZ& self
            , const Standard_Real theA1
            , const gp_XYZ & theXYZ1
            , const Standard_Real theA2
            , const gp_XYZ & theXYZ2
            , const Standard_Real theA3
            , const gp_XYZ & theXYZ3
            , const gp_XYZ & theXYZ4
        ) { return self.SetLinearForm(
            theA1, theXYZ1, theA2, theXYZ2, theA3, theXYZ3, theXYZ4
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XYZ& self
            , const Standard_Real theA1
            , const gp_XYZ & theXYZ1
            , const Standard_Real theA2
            , const gp_XYZ & theXYZ2
            , const Standard_Real theA3
            , const gp_XYZ & theXYZ3
        ) { return self.SetLinearForm(
            theA1, theXYZ1, theA2, theXYZ2, theA3, theXYZ3
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XYZ& self
            , const Standard_Real theA1
            , const gp_XYZ & theXYZ1
            , const Standard_Real theA2
            , const gp_XYZ & theXYZ2
            , const gp_XYZ & theXYZ3
        ) { return self.SetLinearForm(
            theA1, theXYZ1, theA2, theXYZ2, theXYZ3
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XYZ& self
            , const Standard_Real theA1
            , const gp_XYZ & theXYZ1
            , const Standard_Real theA2
            , const gp_XYZ & theXYZ2
        ) { return self.SetLinearForm(
            theA1, theXYZ1, theA2, theXYZ2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XYZ& self
            , const Standard_Real theA1
            , const gp_XYZ & theXYZ1
            , const gp_XYZ & theXYZ2
        ) { return self.SetLinearForm(
            theA1, theXYZ1, theXYZ2
        ); })
        .function("SetLinearForm", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theXYZ1
            , const gp_XYZ & theXYZ2
        ) { return self.SetLinearForm(
            theXYZ1, theXYZ2
        ); })
        .function("SetX", optional_override([](
            gp_XYZ& self
            , const Standard_Real theX
        ) { return self.SetX(
            theX
        ); })
        .function("SetY", optional_override([](
            gp_XYZ& self
            , const Standard_Real theY
        ) { return self.SetY(
            theY
        ); })
        .function("SetZ", optional_override([](
            gp_XYZ& self
            , const Standard_Real theZ
        ) { return self.SetZ(
            theZ
        ); })
        .function("SquareModulus", optional_override([](
            gp_XYZ& self
        ) { return self.SquareModulus(
        ); })
        .function("Subtract", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Subtract(
            theOther
        ); })
        .function("Subtracted", optional_override([](
            gp_XYZ& self
            , const gp_XYZ & theOther
        ) { return self.Subtracted(
            theOther
        ); })
        .function("X", optional_override([](
            gp_XYZ& self
        ) { return self.X(
        ); })
        .function("Y", optional_override([](
            gp_XYZ& self
        ) { return self.Y(
        ); })
        .function("Z", optional_override([](
            gp_XYZ& self
        ) { return self.Z(
        ); })
        ;

    // Class: TopoDS_AlertAttribute
    class_<TopoDS_AlertAttribute, base<Message_AttributeStream>>("TopoDS_AlertAttribute")
        .function("GetShape", optional_override([](
            TopoDS_AlertAttribute& self
        ) { return self.GetShape(
        ); })
        .class_function("Send", &TopoDS_AlertAttribute::Send)
        ;

    // Class: TopoDS_AlertWithShape
    class_<TopoDS_AlertWithShape, base<Message_Alert>>("TopoDS_AlertWithShape")
        .constructor<const TopoDS_Shape &>()
        .function("GetShape", optional_override([](
            TopoDS_AlertWithShape& self
        ) { return self.GetShape(
        ); })
        .function("Merge", optional_override([](
            TopoDS_AlertWithShape& self
            , const opencascade::handle<Message_Alert> & theTarget
        ) { return self.Merge(
            theTarget
        ); })
        .function("SetShape", optional_override([](
            TopoDS_AlertWithShape& self
            , const TopoDS_Shape & theShape
        ) { return self.SetShape(
            theShape
        ); })
        .function("SupportsMerge", optional_override([](
            TopoDS_AlertWithShape& self
        ) { return self.SupportsMerge(
        ); })
        ;

    // Class: TopoDS_Builder
    class_<TopoDS_Builder>("TopoDS_Builder")
        .function("Add", optional_override([](
            TopoDS_Builder& self
            , TopoDS_Shape & S
            , const TopoDS_Shape & C
        ) { return self.Add(
            S, C
        ); })
        .function("MakeCompSolid", optional_override([](
            TopoDS_Builder& self
            , TopoDS_CompSolid & C
        ) { return self.MakeCompSolid(
            C
        ); })
        .function("MakeCompound", optional_override([](
            TopoDS_Builder& self
            , TopoDS_Compound & C
        ) { return self.MakeCompound(
            C
        ); })
        .function("MakeShell", optional_override([](
            TopoDS_Builder& self
            , TopoDS_Shell & S
        ) { return self.MakeShell(
            S
        ); })
        .function("MakeSolid", optional_override([](
            TopoDS_Builder& self
            , TopoDS_Solid & S
        ) { return self.MakeSolid(
            S
        ); })
        .function("MakeWire", optional_override([](
            TopoDS_Builder& self
            , TopoDS_Wire & W
        ) { return self.MakeWire(
            W
        ); })
        .function("Remove", optional_override([](
            TopoDS_Builder& self
            , TopoDS_Shape & S
            , const TopoDS_Shape & C
        ) { return self.Remove(
            S, C
        ); })
        ;

    // Class: TopoDS_HShape
    class_<TopoDS_HShape, base<Standard_Transient>>("TopoDS_HShape")
        .constructor<>()
        .constructor<const TopoDS_Shape &>()
        .function("ChangeShape", optional_override([](
            TopoDS_HShape& self
        ) { return self.ChangeShape(
        ); })
        .function("Shape", optional_override([](
            TopoDS_HShape& self
            , const TopoDS_Shape & aShape
        ) { return self.Shape(
            aShape
        ); })
        .function("Shape", optional_override([](
            TopoDS_HShape& self
        ) { return self.Shape(
        ); })
        ;

    // Class: TopoDS_Iterator
    class_<TopoDS_Iterator>("TopoDS_Iterator")
        .constructor<>()
        .constructor<const TopoDS_Shape &, const Standard_Boolean, const Standard_Boolean>()
        .function("Initialize", optional_override([](
            TopoDS_Iterator& self
            , const TopoDS_Shape & S
            , const Standard_Boolean cumOri
            , const Standard_Boolean cumLoc
        ) { return self.Initialize(
            S, cumOri, cumLoc
        ); })
        .function("More", optional_override([](
            TopoDS_Iterator& self
        ) { return self.More(
        ); })
        .function("Next", optional_override([](
            TopoDS_Iterator& self
        ) { return self.Next(
        ); })
        .function("Value", optional_override([](
            TopoDS_Iterator& self
        ) { return self.Value(
        ); })
        ;

    // Class: TopoDS_Shape
    class_<TopoDS_Shape>("TopoDS_Shape")
        .constructor<const TopoDS_Shape>()
        .constructor<>()
        .function("Checked", optional_override([](
            TopoDS_Shape& self
        ) { return self.Checked(
        ); })
        .function("Checked", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsChecked
        ) { return self.Checked(
            theIsChecked
        ); })
        .function("Closed", optional_override([](
            TopoDS_Shape& self
        ) { return self.Closed(
        ); })
        .function("Closed", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsClosed
        ) { return self.Closed(
            theIsClosed
        ); })
        .function("Complement", optional_override([](
            TopoDS_Shape& self
        ) { return self.Complement(
        ); })
        .function("Complemented", optional_override([](
            TopoDS_Shape& self
        ) { return self.Complemented(
        ); })
        .function("Compose", optional_override([](
            TopoDS_Shape& self
            , TopAbs_Orientation theOrient
        ) { return self.Compose(
            theOrient
        ); })
        .function("Composed", optional_override([](
            TopoDS_Shape& self
            , TopAbs_Orientation theOrient
        ) { return self.Composed(
            theOrient
        ); })
        .function("Convex", optional_override([](
            TopoDS_Shape& self
        ) { return self.Convex(
        ); })
        .function("Convex", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsConvex
        ) { return self.Convex(
            theIsConvex
        ); })
        .function("EmptyCopied", optional_override([](
            TopoDS_Shape& self
        ) { return self.EmptyCopied(
        ); })
        .function("EmptyCopy", optional_override([](
            TopoDS_Shape& self
        ) { return self.EmptyCopy(
        ); })
        .function("Free", optional_override([](
            TopoDS_Shape& self
        ) { return self.Free(
        ); })
        .function("Free", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsFree
        ) { return self.Free(
            theIsFree
        ); })
        .function("Infinite", optional_override([](
            TopoDS_Shape& self
        ) { return self.Infinite(
        ); })
        .function("Infinite", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsInfinite
        ) { return self.Infinite(
            theIsInfinite
        ); })
        .function("IsEqual", optional_override([](
            TopoDS_Shape& self
            , const TopoDS_Shape & theOther
        ) { return self.IsEqual(
            theOther
        ); })
        .function("IsNotEqual", optional_override([](
            TopoDS_Shape& self
            , const TopoDS_Shape & theOther
        ) { return self.IsNotEqual(
            theOther
        ); })
        .function("IsNull", optional_override([](
            TopoDS_Shape& self
        ) { return self.IsNull(
        ); })
        .function("IsPartner", optional_override([](
            TopoDS_Shape& self
            , const TopoDS_Shape & theOther
        ) { return self.IsPartner(
            theOther
        ); })
        .function("IsSame", optional_override([](
            TopoDS_Shape& self
            , const TopoDS_Shape & theOther
        ) { return self.IsSame(
            theOther
        ); })
        .function("Located", optional_override([](
            TopoDS_Shape& self
            , const TopLoc_Location & theLoc
            , const Standard_Boolean theRaiseExc
        ) { return self.Located(
            theLoc, theRaiseExc
        ); })
        .function("Location", optional_override([](
            TopoDS_Shape& self
        ) { return self.Location(
        ); })
        .function("Location", optional_override([](
            TopoDS_Shape& self
            , const TopLoc_Location & theLoc
            , const Standard_Boolean theRaiseExc
        ) { return self.Location(
            theLoc, theRaiseExc
        ); })
        .function("Locked", optional_override([](
            TopoDS_Shape& self
        ) { return self.Locked(
        ); })
        .function("Locked", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsLocked
        ) { return self.Locked(
            theIsLocked
        ); })
        .function("Modified", optional_override([](
            TopoDS_Shape& self
        ) { return self.Modified(
        ); })
        .function("Modified", optional_override([](
            TopoDS_Shape& self
            , Standard_Boolean theIsModified
        ) { return self.Modified(
            theIsModified
        ); })
        .function("Move", optional_override([](
            TopoDS_Shape& self
            , const TopLoc_Location & thePosition
            , const Standard_Boolean theRaiseExc
        ) { return self.Move(
            thePosition, theRaiseExc
        ); })
        .function("Moved", optional_override([](
            TopoDS_Shape& self
            , const TopLoc_Location & thePosition
            , const Standard_Boolean theRaiseExc
        ) { return self.Moved(
            thePosition, theRaiseExc
        ); })
        .function("NbChildren", optional_override([](
            TopoDS_Shape& self
        ) { return self.NbChildren(
        ); })
        .function("Nullify", optional_override([](
            TopoDS_Shape& self
        ) { return self.Nullify(
        ); })
        .function("Orientable", optional_override([](
            TopoDS_Shape& self
        ) { return self.Orientable(
        ); })
        .function("Orientable", optional_override([](
            TopoDS_Shape& self
            , const Standard_Boolean theIsOrientable
        ) { return self.Orientable(
            theIsOrientable
        ); })
        .function("Orientation", optional_override([](
            TopoDS_Shape& self
        ) { return self.Orientation(
        ); })
        .function("Orientation", optional_override([](
            TopoDS_Shape& self
            , TopAbs_Orientation theOrient
        ) { return self.Orientation(
            theOrient
        ); })
        .function("Oriented", optional_override([](
            TopoDS_Shape& self
            , TopAbs_Orientation theOrient
        ) { return self.Oriented(
            theOrient
        ); })
        .function("Reverse", optional_override([](
            TopoDS_Shape& self
        ) { return self.Reverse(
        ); })
        .function("Reversed", optional_override([](
            TopoDS_Shape& self
        ) { return self.Reversed(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_Shape& self
        ) { return self.ShapeType(
        ); })
        .function("TShape", optional_override([](
            TopoDS_Shape& self
        ) { return self.TShape(
        ); })
        .function("TShape", optional_override([](
            TopoDS_Shape& self
            , const opencascade::handle<TopoDS_TShape> & theTShape
        ) { return self.TShape(
            theTShape
        ); })
        ;

    // Class: TopoDS_TShape
    class_<TopoDS_TShape, base<Standard_Transient>>("TopoDS_TShape")
        .function("Checked", optional_override([](
            TopoDS_TShape& self
        ) { return self.Checked(
        ); })
        .function("Checked", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsChecked
        ) { return self.Checked(
            theIsChecked
        ); })
        .function("Closed", optional_override([](
            TopoDS_TShape& self
        ) { return self.Closed(
        ); })
        .function("Closed", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsClosed
        ) { return self.Closed(
            theIsClosed
        ); })
        .function("Convex", optional_override([](
            TopoDS_TShape& self
        ) { return self.Convex(
        ); })
        .function("Convex", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsConvex
        ) { return self.Convex(
            theIsConvex
        ); })
        .function("EmptyCopy", optional_override([](
            TopoDS_TShape& self
        ) { return self.EmptyCopy(
        ); })
        .function("Free", optional_override([](
            TopoDS_TShape& self
        ) { return self.Free(
        ); })
        .function("Free", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsFree
        ) { return self.Free(
            theIsFree
        ); })
        .function("Infinite", optional_override([](
            TopoDS_TShape& self
        ) { return self.Infinite(
        ); })
        .function("Infinite", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsInfinite
        ) { return self.Infinite(
            theIsInfinite
        ); })
        .function("Locked", optional_override([](
            TopoDS_TShape& self
        ) { return self.Locked(
        ); })
        .function("Locked", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsLocked
        ) { return self.Locked(
            theIsLocked
        ); })
        .function("Modified", optional_override([](
            TopoDS_TShape& self
        ) { return self.Modified(
        ); })
        .function("Modified", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsModified
        ) { return self.Modified(
            theIsModified
        ); })
        .function("NbChildren", optional_override([](
            TopoDS_TShape& self
        ) { return self.NbChildren(
        ); })
        .function("Orientable", optional_override([](
            TopoDS_TShape& self
        ) { return self.Orientable(
        ); })
        .function("Orientable", optional_override([](
            TopoDS_TShape& self
            , Standard_Boolean theIsOrientable
        ) { return self.Orientable(
            theIsOrientable
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TShape& self
        ) { return self.ShapeType(
        ); })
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

    // Class: TopoDS_TCompSolid
    class_<TopoDS_TCompSolid, base<TopoDS_TShape>>("TopoDS_TCompSolid")
        .constructor<>()
        .function("EmptyCopy", optional_override([](
            TopoDS_TCompSolid& self
        ) { return self.EmptyCopy(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TCompSolid& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TCompound
    class_<TopoDS_TCompound, base<TopoDS_TShape>>("TopoDS_TCompound")
        .constructor<>()
        .function("EmptyCopy", optional_override([](
            TopoDS_TCompound& self
        ) { return self.EmptyCopy(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TCompound& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TEdge
    class_<TopoDS_TEdge, base<TopoDS_TShape>>("TopoDS_TEdge")
        .function("ShapeType", optional_override([](
            TopoDS_TEdge& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TFace
    class_<TopoDS_TFace, base<TopoDS_TShape>>("TopoDS_TFace")
        .constructor<>()
        .function("EmptyCopy", optional_override([](
            TopoDS_TFace& self
        ) { return self.EmptyCopy(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TFace& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TShell
    class_<TopoDS_TShell, base<TopoDS_TShape>>("TopoDS_TShell")
        .constructor<>()
        .function("EmptyCopy", optional_override([](
            TopoDS_TShell& self
        ) { return self.EmptyCopy(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TShell& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TSolid
    class_<TopoDS_TSolid, base<TopoDS_TShape>>("TopoDS_TSolid")
        .constructor<>()
        .function("EmptyCopy", optional_override([](
            TopoDS_TSolid& self
        ) { return self.EmptyCopy(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TSolid& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TVertex
    class_<TopoDS_TVertex, base<TopoDS_TShape>>("TopoDS_TVertex")
        .function("ShapeType", optional_override([](
            TopoDS_TVertex& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_TWire
    class_<TopoDS_TWire, base<TopoDS_TShape>>("TopoDS_TWire")
        .constructor<>()
        .function("EmptyCopy", optional_override([](
            TopoDS_TWire& self
        ) { return self.EmptyCopy(
        ); })
        .function("ShapeType", optional_override([](
            TopoDS_TWire& self
        ) { return self.ShapeType(
        ); })
        ;

    // Class: TopoDS_Vertex
    class_<TopoDS_Vertex, base<TopoDS_Shape>>("TopoDS_Vertex")
        .constructor<const TopoDS_Vertex>()
        .constructor<>()
        ;

    // Class: TopoDS_Wire
    class_<TopoDS_Wire, base<TopoDS_Shape>>("TopoDS_Wire")
        .constructor<>()
        ;

    // Class: TopAbs
    class_<TopAbs>("TopAbs")
        .class_function("Complement", &TopAbs::Complement)
        .class_function("Compose", &TopAbs::Compose)
        .class_function("Print", &TopAbs::Print)
        .class_function("Print", &TopAbs::Print)
        .class_function("Print", &TopAbs::Print)
        .class_function("Reverse", &TopAbs::Reverse)
        .class_function("ShapeOrientationFromString", &TopAbs::ShapeOrientationFromString)
        .class_function("ShapeOrientationFromString", &TopAbs::ShapeOrientationFromString)
        .class_function("ShapeOrientationToString", &TopAbs::ShapeOrientationToString)
        .class_function("ShapeTypeFromString", &TopAbs::ShapeTypeFromString)
        .class_function("ShapeTypeFromString", &TopAbs::ShapeTypeFromString)
        .class_function("ShapeTypeToString", &TopAbs::ShapeTypeToString)
        ;

    // Class: BRepPrimAPI_MakeBox
    class_<BRepPrimAPI_MakeBox, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeBox")
        .constructor<>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt &, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt & P1, const gp_Pnt & P2>()
        .function("BackFace", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.BackFace(
        ); })
        .function("BottomFace", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.BottomFace(
        ); })
        .function("FrontFace", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.FrontFace(
        ); })
        .function("Init", optional_override([](
            BRepPrimAPI_MakeBox& self
            , const Standard_Real theDX
            , const Standard_Real theDY
            , const Standard_Real theDZ
        ) { return self.Init(
            theDX, theDY, theDZ
        ); })
        .function("Init", optional_override([](
            BRepPrimAPI_MakeBox& self
            , const gp_Pnt & thePnt
            , const Standard_Real theDX
            , const Standard_Real theDY
            , const Standard_Real theDZ
        ) { return self.Init(
            thePnt, theDX, theDY, theDZ
        ); })
        .function("Init", optional_override([](
            BRepPrimAPI_MakeBox& self
            , const gp_Pnt & thePnt1
            , const gp_Pnt & thePnt2
        ) { return self.Init(
            thePnt1, thePnt2
        ); })
        .function("Init", optional_override([](
            BRepPrimAPI_MakeBox& self
            , const gp_Ax2 & theAxes
            , const Standard_Real theDX
            , const Standard_Real theDY
            , const Standard_Real theDZ
        ) { return self.Init(
            theAxes, theDX, theDY, theDZ
        ); })
        .function("LeftFace", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.LeftFace(
        ); })
        .function("RightFace", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.RightFace(
        ); })
        .function("Shell", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.Shell(
        ); })
        .function("Solid", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.Solid(
        ); })
        .function("TopFace", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.TopFace(
        ); })
        .function("Wedge", optional_override([](
            BRepPrimAPI_MakeBox& self
        ) { return self.Wedge(
        ); })
        ;

    // Class: BRepPrimAPI_MakeHalfSpace
    class_<BRepPrimAPI_MakeHalfSpace, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeHalfSpace")
        .constructor<const TopoDS_Face & Face, const gp_Pnt & RefPnt>()
        .function("Solid", optional_override([](
            BRepPrimAPI_MakeHalfSpace& self
        ) { return self.Solid(
        ); })
        ;

    // Class: BRepPrimAPI_MakeOneAxis
    class_<BRepPrimAPI_MakeOneAxis, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeOneAxis")
        .function("Face", optional_override([](
            BRepPrimAPI_MakeOneAxis& self
        ) { return self.Face(
        ); })
        .function("OneAxis", optional_override([](
            BRepPrimAPI_MakeOneAxis& self
        ) { return self.OneAxis(
        ); })
        .function("Shell", optional_override([](
            BRepPrimAPI_MakeOneAxis& self
        ) { return self.Shell(
        ); })
        .function("Solid", optional_override([](
            BRepPrimAPI_MakeOneAxis& self
        ) { return self.Solid(
        ); })
        ;

    // Class: BRepPrimAPI_MakeSweep
    class_<BRepPrimAPI_MakeSweep, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeSweep")
        .function("FirstShape", optional_override([](
            BRepPrimAPI_MakeSweep& self
        ) { return self.FirstShape(
        ); })
        .function("LastShape", optional_override([](
            BRepPrimAPI_MakeSweep& self
        ) { return self.LastShape(
        ); })
        ;

    // Class: BRepPrimAPI_MakeWedge
    class_<BRepPrimAPI_MakeWedge, base<BRepBuilderAPI_MakeShape>>("BRepPrimAPI_MakeWedge")
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 & Axes, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 & Axes, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("Shell", optional_override([](
            BRepPrimAPI_MakeWedge& self
        ) { return self.Shell(
        ); })
        .function("Solid", optional_override([](
            BRepPrimAPI_MakeWedge& self
        ) { return self.Solid(
        ); })
        .function("Wedge", optional_override([](
            BRepPrimAPI_MakeWedge& self
        ) { return self.Wedge(
        ); })
        ;

    // Class: BRepPrimAPI_MakeCone
    class_<BRepPrimAPI_MakeCone, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeCone")
        .constructor<const Standard_Real R1, const Standard_Real R2, const Standard_Real>()
        .constructor<const Standard_Real R1, const Standard_Real R2, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 & Axes, const Standard_Real R1, const Standard_Real R2, const Standard_Real, const Standard_Real>()
        .function("Cone", optional_override([](
            BRepPrimAPI_MakeCone& self
        ) { return self.Cone(
        ); })
        .function("OneAxis", optional_override([](
            BRepPrimAPI_MakeCone& self
        ) { return self.OneAxis(
        ); })
        ;

    // Class: BRepPrimAPI_MakeCylinder
    class_<BRepPrimAPI_MakeCylinder, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeCylinder")
        .constructor<const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real Angle>()
        .constructor<const gp_Ax2 & Axes, const Standard_Real, const Standard_Real, const Standard_Real Angle>()
        .function("Cylinder", optional_override([](
            BRepPrimAPI_MakeCylinder& self
        ) { return self.Cylinder(
        ); })
        .function("OneAxis", optional_override([](
            BRepPrimAPI_MakeCylinder& self
        ) { return self.OneAxis(
        ); })
        ;

    // Class: BRepPrimAPI_MakePrism
    class_<BRepPrimAPI_MakePrism, base<BRepPrimAPI_MakeSweep>>("BRepPrimAPI_MakePrism")
        .constructor<const TopoDS_Shape &, const gp_Vec &, const Standard_Boolean Copy, const Standard_Boolean Canonize>()
        .constructor<const TopoDS_Shape &, const gp_Dir &, const Standard_Boolean Inf, const Standard_Boolean Copy, const Standard_Boolean Canonize>()
        .function("FirstShape", optional_override([](
            BRepPrimAPI_MakePrism& self
        ) { return self.FirstShape(
        ); })
        .function("FirstShape", optional_override([](
            BRepPrimAPI_MakePrism& self
            , const TopoDS_Shape & theShape
        ) { return self.FirstShape(
            theShape
        ); })
        .function("Generated", optional_override([](
            BRepPrimAPI_MakePrism& self
            , const TopoDS_Shape & S
        ) { return self.Generated(
            S
        ); })
        .function("IsDeleted", optional_override([](
            BRepPrimAPI_MakePrism& self
            , const TopoDS_Shape & S
        ) { return self.IsDeleted(
            S
        ); })
        .function("LastShape", optional_override([](
            BRepPrimAPI_MakePrism& self
        ) { return self.LastShape(
        ); })
        .function("LastShape", optional_override([](
            BRepPrimAPI_MakePrism& self
            , const TopoDS_Shape & theShape
        ) { return self.LastShape(
            theShape
        ); })
        .function("Prism", optional_override([](
            BRepPrimAPI_MakePrism& self
        ) { return self.Prism(
        ); })
        ;

    // Class: BRepPrimAPI_MakeRevol
    class_<BRepPrimAPI_MakeRevol, base<BRepPrimAPI_MakeSweep>>("BRepPrimAPI_MakeRevol")
        .constructor<const TopoDS_Shape &, const gp_Ax1 &, const Standard_Real, const Standard_Boolean Copy>()
        .constructor<const TopoDS_Shape &, const gp_Ax1 &, const Standard_Boolean Copy>()
        .function("Degenerated", optional_override([](
            BRepPrimAPI_MakeRevol& self
        ) { return self.Degenerated(
        ); })
        .function("FirstShape", optional_override([](
            BRepPrimAPI_MakeRevol& self
        ) { return self.FirstShape(
        ); })
        .function("FirstShape", optional_override([](
            BRepPrimAPI_MakeRevol& self
            , const TopoDS_Shape & theShape
        ) { return self.FirstShape(
            theShape
        ); })
        .function("Generated", optional_override([](
            BRepPrimAPI_MakeRevol& self
            , const TopoDS_Shape & S
        ) { return self.Generated(
            S
        ); })
        .function("HasDegenerated", optional_override([](
            BRepPrimAPI_MakeRevol& self
        ) { return self.HasDegenerated(
        ); })
        .function("IsDeleted", optional_override([](
            BRepPrimAPI_MakeRevol& self
            , const TopoDS_Shape & S
        ) { return self.IsDeleted(
            S
        ); })
        .function("LastShape", optional_override([](
            BRepPrimAPI_MakeRevol& self
        ) { return self.LastShape(
        ); })
        .function("LastShape", optional_override([](
            BRepPrimAPI_MakeRevol& self
            , const TopoDS_Shape & theShape
        ) { return self.LastShape(
            theShape
        ); })
        .function("Revol", optional_override([](
            BRepPrimAPI_MakeRevol& self
        ) { return self.Revol(
        ); })
        ;

    // Class: BRepPrimAPI_MakeRevolution
    class_<BRepPrimAPI_MakeRevolution, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeRevolution")
        .constructor<const opencascade::handle<Geom_Curve> & Meridian>()
        .constructor<const opencascade::handle<Geom_Curve> & Meridian, const Standard_Real>()
        .constructor<const opencascade::handle<Geom_Curve> & Meridian, const Standard_Real VMin, const Standard_Real VMax>()
        .constructor<const opencascade::handle<Geom_Curve> & Meridian, const Standard_Real VMin, const Standard_Real VMax, const Standard_Real>()
        .constructor<const gp_Ax2 & Axes, const opencascade::handle<Geom_Curve> & Meridian, const Standard_Real VMin, const Standard_Real VMax, const Standard_Real>()
        .function("OneAxis", optional_override([](
            BRepPrimAPI_MakeRevolution& self
        ) { return self.OneAxis(
        ); })
        .function("Revolution", optional_override([](
            BRepPrimAPI_MakeRevolution& self
        ) { return self.Revolution(
        ); })
        ;

    // Class: BRepPrimAPI_MakeSphere
    class_<BRepPrimAPI_MakeSphere, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeSphere")
        .constructor<const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Pnt & Center, const Standard_Real, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("OneAxis", optional_override([](
            BRepPrimAPI_MakeSphere& self
        ) { return self.OneAxis(
        ); })
        .function("Sphere", optional_override([](
            BRepPrimAPI_MakeSphere& self
        ) { return self.Sphere(
        ); })
        ;

    // Class: BRepPrimAPI_MakeTorus
    class_<BRepPrimAPI_MakeTorus, base<BRepPrimAPI_MakeOneAxis>>("BRepPrimAPI_MakeTorus")
        .constructor<const Standard_Real R1, const Standard_Real R2>()
        .constructor<const Standard_Real R1, const Standard_Real R2, const Standard_Real>()
        .constructor<const Standard_Real R1, const Standard_Real R2, const Standard_Real, const Standard_Real>()
        .constructor<const Standard_Real R1, const Standard_Real R2, const Standard_Real, const Standard_Real, const Standard_Real>()
        .constructor<const gp_Ax2 & Axes, const Standard_Real R1, const Standard_Real R2, const Standard_Real, const Standard_Real, const Standard_Real>()
        .function("OneAxis", optional_override([](
            BRepPrimAPI_MakeTorus& self
        ) { return self.OneAxis(
        ); })
        .function("Torus", optional_override([](
            BRepPrimAPI_MakeTorus& self
        ) { return self.Torus(
        ); })
        ;

    // Class: BRepAlgoAPI_Check
    class_<BRepAlgoAPI_Check, base<BOPAlgo_Options>>("BRepAlgoAPI_Check")
        .constructor<>()
        .function("IsValid", optional_override([](
            BRepAlgoAPI_Check& self
        ) { return self.IsValid(
        ); })
        .function("Result", optional_override([](
            BRepAlgoAPI_Check& self
        ) { return self.Result(
        ); })
        .function("SetData", optional_override([](
            BRepAlgoAPI_Check& self
            , const TopoDS_Shape & theS
            , const Standard_Boolean bTestSE
            , const Standard_Boolean bTestSI
        ) { return self.SetData(
            theS, bTestSE, bTestSI
        ); })
        .function("SetData", optional_override([](
            BRepAlgoAPI_Check& self
            , const TopoDS_Shape & theS1
            , const TopoDS_Shape & theS2
            , const BOPAlgo_Operation theOp
            , const Standard_Boolean bTestSE
            , const Standard_Boolean bTestSI
        ) { return self.SetData(
            theS1, theS2, theOp, bTestSE, bTestSI
        ); })
        ;

    // Class: BRepAlgoAPI_Algo
    class_<BRepAlgoAPI_Algo, base<BRepBuilderAPI_MakeShape>>("BRepAlgoAPI_Algo")
        .function("Shape", optional_override([](
            BRepAlgoAPI_Algo& self
        ) { return self.Shape(
        ); })
        ;

    // Class: BRepAlgoAPI_BuilderAlgo
    class_<BRepAlgoAPI_BuilderAlgo, base<BRepAlgoAPI_Algo>>("BRepAlgoAPI_BuilderAlgo")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        .function("Arguments", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.Arguments(
        ); })
        .function("Builder", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.Builder(
        ); })
        .function("CheckInverted", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.CheckInverted(
        ); })
        .function("DSFiller", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.DSFiller(
        ); })
        .function("Generated", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const TopoDS_Shape & theS
        ) { return self.Generated(
            theS
        ); })
        .function("Glue", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.Glue(
        ); })
        .function("HasDeleted", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.HasDeleted(
        ); })
        .function("HasGenerated", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.HasGenerated(
        ); })
        .function("HasHistory", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.HasHistory(
        ); })
        .function("HasModified", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.HasModified(
        ); })
        .function("History", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.History(
        ); })
        .function("IsDeleted", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const TopoDS_Shape & aS
        ) { return self.IsDeleted(
            aS
        ); })
        .function("Modified", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const TopoDS_Shape & theS
        ) { return self.Modified(
            theS
        ); })
        .function("NonDestructive", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.NonDestructive(
        ); })
        .function("SectionEdges", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
        ) { return self.SectionEdges(
        ); })
        .function("SetArguments", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const TopTools_ListOfShape & theLS
        ) { return self.SetArguments(
            theLS
        ); })
        .function("SetCheckInverted", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const Standard_Boolean theCheck
        ) { return self.SetCheckInverted(
            theCheck
        ); })
        .function("SetGlue", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const BOPAlgo_GlueEnum theGlue
        ) { return self.SetGlue(
            theGlue
        ); })
        .function("SetNonDestructive", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const Standard_Boolean theFlag
        ) { return self.SetNonDestructive(
            theFlag
        ); })
        .function("SetToFillHistory", optional_override([](
            BRepAlgoAPI_BuilderAlgo& self
            , const Standard_Boolean theHistFlag
        ) { return self.SetToFillHistory(
            theHistFlag
        ); })
        ;

    // Class: BRepAlgoAPI_Defeaturing
    class_<BRepAlgoAPI_Defeaturing, base<BRepAlgoAPI_Algo>>("BRepAlgoAPI_Defeaturing")
        .constructor<>()
        .function("AddFaceToRemove", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const TopoDS_Shape & theFace
        ) { return self.AddFaceToRemove(
            theFace
        ); })
        .function("AddFacesToRemove", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const TopTools_ListOfShape & theFaces
        ) { return self.AddFacesToRemove(
            theFaces
        ); })
        .function("FacesToRemove", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.FacesToRemove(
        ); })
        .function("Generated", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const TopoDS_Shape & theS
        ) { return self.Generated(
            theS
        ); })
        .function("HasDeleted", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.HasDeleted(
        ); })
        .function("HasGenerated", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.HasGenerated(
        ); })
        .function("HasHistory", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.HasHistory(
        ); })
        .function("HasModified", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.HasModified(
        ); })
        .function("History", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.History(
        ); })
        .function("InputShape", optional_override([](
            BRepAlgoAPI_Defeaturing& self
        ) { return self.InputShape(
        ); })
        .function("IsDeleted", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const TopoDS_Shape & theS
        ) { return self.IsDeleted(
            theS
        ); })
        .function("Modified", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const TopoDS_Shape & theS
        ) { return self.Modified(
            theS
        ); })
        .function("SetShape", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const TopoDS_Shape & theShape
        ) { return self.SetShape(
            theShape
        ); })
        .function("SetToFillHistory", optional_override([](
            BRepAlgoAPI_Defeaturing& self
            , const Standard_Boolean theFlag
        ) { return self.SetToFillHistory(
            theFlag
        ); })
        ;

    // Class: BRepAlgoAPI_BooleanOperation
    class_<BRepAlgoAPI_BooleanOperation, base<BRepAlgoAPI_BuilderAlgo>>("BRepAlgoAPI_BooleanOperation")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        .function("Operation", optional_override([](
            BRepAlgoAPI_BooleanOperation& self
        ) { return self.Operation(
        ); })
        .function("SetOperation", optional_override([](
            BRepAlgoAPI_BooleanOperation& self
            , const BOPAlgo_Operation theBOP
        ) { return self.SetOperation(
            theBOP
        ); })
        .function("SetTools", optional_override([](
            BRepAlgoAPI_BooleanOperation& self
            , const TopTools_ListOfShape & theLS
        ) { return self.SetTools(
            theLS
        ); })
        .function("Shape1", optional_override([](
            BRepAlgoAPI_BooleanOperation& self
        ) { return self.Shape1(
        ); })
        .function("Shape2", optional_override([](
            BRepAlgoAPI_BooleanOperation& self
        ) { return self.Shape2(
        ); })
        .function("Tools", optional_override([](
            BRepAlgoAPI_BooleanOperation& self
        ) { return self.Tools(
        ); })
        ;

    // Class: BRepAlgoAPI_Splitter
    class_<BRepAlgoAPI_Splitter, base<BRepAlgoAPI_BuilderAlgo>>("BRepAlgoAPI_Splitter")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller &>()
        .function("SetTools", optional_override([](
            BRepAlgoAPI_Splitter& self
            , const TopTools_ListOfShape & theLS
        ) { return self.SetTools(
            theLS
        ); })
        .function("Tools", optional_override([](
            BRepAlgoAPI_Splitter& self
        ) { return self.Tools(
        ); })
        ;

    // Class: BRepAlgoAPI_Common
    class_<BRepAlgoAPI_Common, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Common")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller & PF>()
        ;

    // Class: BRepAlgoAPI_Cut
    class_<BRepAlgoAPI_Cut, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Cut")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller & PF>()
        ;

    // Class: BRepAlgoAPI_Fuse
    class_<BRepAlgoAPI_Fuse, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Fuse")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller & PF>()
        ;

    // Class: BRepAlgoAPI_Section
    class_<BRepAlgoAPI_Section, base<BRepAlgoAPI_BooleanOperation>>("BRepAlgoAPI_Section")
        .constructor<>()
        .constructor<const BOPAlgo_PaveFiller & PF>()
        .constructor<const TopoDS_Shape & S1, const TopoDS_Shape & S2, const Standard_Boolean PerformNow>()
        .constructor<const TopoDS_Shape & S1, const TopoDS_Shape & S2, const BOPAlgo_PaveFiller &, const Standard_Boolean PerformNow>()
        .function("Approximation", optional_override([](
            BRepAlgoAPI_Section& self
            , const Standard_Boolean B
        ) { return self.Approximation(
            B
        ); })
        .function("ComputePCurveOn1", optional_override([](
            BRepAlgoAPI_Section& self
            , const Standard_Boolean B
        ) { return self.ComputePCurveOn1(
            B
        ); })
        .function("ComputePCurveOn2", optional_override([](
            BRepAlgoAPI_Section& self
            , const Standard_Boolean B
        ) { return self.ComputePCurveOn2(
            B
        ); })
        .function("HasAncestorFaceOn1", optional_override([](
            BRepAlgoAPI_Section& self
            , const TopoDS_Shape & E
            , TopoDS_Shape & F
        ) { return self.HasAncestorFaceOn1(
            E, F
        ); })
        .function("HasAncestorFaceOn2", optional_override([](
            BRepAlgoAPI_Section& self
            , const TopoDS_Shape & E
            , TopoDS_Shape & F
        ) { return self.HasAncestorFaceOn2(
            E, F
        ); })
        .function("Init1", optional_override([](
            BRepAlgoAPI_Section& self
            , const TopoDS_Shape & S1 arg
        ) { return self.Init1(
            arg
        ); })
        .function("Init1", optional_override([](
            BRepAlgoAPI_Section& self
            , const gp_Pln & Pl arg
        ) { return self.Init1(
            arg
        ); })
        .function("Init1", optional_override([](
            BRepAlgoAPI_Section& self
            , const opencascade::handle<Geom_Surface> & Sf arg
        ) { return self.Init1(
            arg
        ); })
        .function("Init2", optional_override([](
            BRepAlgoAPI_Section& self
            , const TopoDS_Shape & S2 arg
        ) { return self.Init2(
            arg
        ); })
        .function("Init2", optional_override([](
            BRepAlgoAPI_Section& self
            , const gp_Pln & Pl arg
        ) { return self.Init2(
            arg
        ); })
        .function("Init2", optional_override([](
            BRepAlgoAPI_Section& self
            , const opencascade::handle<Geom_Surface> & Sf arg
        ) { return self.Init2(
            arg
        ); })
        ;

    // Class: STEPControl_ActorRead
    class_<STEPControl_ActorRead, base<Transfer_ActorOfTransientProcess>>("STEPControl_ActorRead")
        .constructor<const opencascade::handle<Interface_InterfaceModel> &>()
        .function("PrepareUnits", optional_override([](
            STEPControl_ActorRead& self
            , const opencascade::handle<StepRepr_Representation> & rep
            , const opencascade::handle<Transfer_TransientProcess> & TP arg
            , StepData_Factors & theLocalFactors
        ) { return self.PrepareUnits(
            rep, arg, theLocalFactors
        ); })
        .function("Recognize", optional_override([](
            STEPControl_ActorRead& self
            , const opencascade::handle<Standard_Transient> & start
        ) { return self.Recognize(
            start
        ); })
        .function("ResetUnits", optional_override([](
            STEPControl_ActorRead& self
            , opencascade::handle<StepData_StepModel> & theModel
            , StepData_Factors & theLocalFactors
        ) { return self.ResetUnits(
            theModel, theLocalFactors
        ); })
        .function("SetModel", optional_override([](
            STEPControl_ActorRead& self
            , const opencascade::handle<Interface_InterfaceModel> & theModel
        ) { return self.SetModel(
            theModel
        ); })
        ;

    // Class: STEPControl_ActorWrite
    class_<STEPControl_ActorWrite, base<Transfer_ActorOfFinderProcess>>("STEPControl_ActorWrite")
        .constructor<>()
        .function("GroupMode", optional_override([](
            STEPControl_ActorWrite& self
        ) { return self.GroupMode(
        ); })
        .function("IsAssembly", optional_override([](
            STEPControl_ActorWrite& self
            , const opencascade::handle<StepData_StepModel> & theModel
            , TopoDS_Shape & S
        ) { return self.IsAssembly(
            theModel, S
        ); })
        .function("Mode", optional_override([](
            STEPControl_ActorWrite& self
        ) { return self.Mode(
        ); })
        .function("Recognize", optional_override([](
            STEPControl_ActorWrite& self
            , const opencascade::handle<Transfer_Finder> & start
        ) { return self.Recognize(
            start
        ); })
        .function("SetGroupMode", optional_override([](
            STEPControl_ActorWrite& self
            , const Standard_Integer mode
        ) { return self.SetGroupMode(
            mode
        ); })
        .function("SetMode", optional_override([](
            STEPControl_ActorWrite& self
            , const STEPControl_StepModelType M
        ) { return self.SetMode(
            M
        ); })
        .function("SetTolerance", optional_override([](
            STEPControl_ActorWrite& self
            , const Standard_Real Tol arg
        ) { return self.SetTolerance(
            arg
        ); })
        ;

    // Class: STEPControl_Controller
    class_<STEPControl_Controller, base<XSControl_Controller>>("STEPControl_Controller")
        .constructor<>()
        .function("ActorRead", optional_override([](
            STEPControl_Controller& self
            , const opencascade::handle<Interface_InterfaceModel> & theModel
        ) { return self.ActorRead(
            theModel
        ); })
        .function("Customise", optional_override([](
            STEPControl_Controller& self
            , opencascade::handle<XSControl_WorkSession> & WS arg
        ) { return self.Customise(
            arg
        ); })
        .class_function("Init", &STEPControl_Controller::Init)
        .function("NewModel", optional_override([](
            STEPControl_Controller& self
        ) { return self.NewModel(
        ); })
        ;

    // Class: STEPControl_Reader
    class_<STEPControl_Reader, base<XSControl_Reader>>("STEPControl_Reader")
        .constructor<>()
        .constructor<const opencascade::handle<XSControl_WorkSession> & WS, const Standard_Boolean>()
        .function("FileUnits", optional_override([](
            STEPControl_Reader& self
            , TColStd_SequenceOfAsciiString & theUnitLengthNames
            , TColStd_SequenceOfAsciiString & theUnitAngleNames
            , TColStd_SequenceOfAsciiString & theUnitSolidAngleNames
        ) { return self.FileUnits(
            theUnitLengthNames, theUnitAngleNames, theUnitSolidAngleNames
        ); })
        .function("NbRootsForTransfer", optional_override([](
            STEPControl_Reader& self
        ) { return self.NbRootsForTransfer(
        ); })
        .function("ReadFile", optional_override([](
            STEPControl_Reader& self
            , Standard_CString filename
        ) { return self.ReadFile(
            filename
        ); })
        .function("ReadFile", optional_override([](
            STEPControl_Reader& self
            , Standard_CString filename
            , const DESTEP_Parameters & theParams
        ) { return self.ReadFile(
            filename, theParams
        ); })
        .function("ReadStream", optional_override([](
            STEPControl_Reader& self
            , Standard_CString theName
            , std::istream & theIStream
        ) { return self.ReadStream(
            theName, theIStream
        ); })
        .function("SetSystemLengthUnit", optional_override([](
            STEPControl_Reader& self
            , const Standard_Real theLengthUnit
        ) { return self.SetSystemLengthUnit(
            theLengthUnit
        ); })
        .function("StepModel", optional_override([](
            STEPControl_Reader& self
        ) { return self.StepModel(
        ); })
        .function("SystemLengthUnit", optional_override([](
            STEPControl_Reader& self
        ) { return self.SystemLengthUnit(
        ); })
        ;

    // Class: STEPControl_Writer
    class_<STEPControl_Writer>("STEPControl_Writer")
        .constructor<>()
        .constructor<const opencascade::handle<XSControl_WorkSession> & WS, const Standard_Boolean>()
        .function("GetShapeFixParameters", optional_override([](
            STEPControl_Writer& self
        ) { return self.GetShapeFixParameters(
        ); })
        .function("GetShapeProcessFlags", optional_override([](
            STEPControl_Writer& self
        ) { return self.GetShapeProcessFlags(
        ); })
        .function("Model", optional_override([](
            STEPControl_Writer& self
            , const Standard_Boolean newone
        ) { return self.Model(
            newone
        ); })
        .function("PrintStatsTransfer", optional_override([](
            STEPControl_Writer& self
            , const Standard_Integer what
            , const Standard_Integer mode
        ) { return self.PrintStatsTransfer(
            what, mode
        ); })
        .function("SetShapeFixParameters", optional_override([](
            STEPControl_Writer& self
            , const XSAlgo_ShapeProcessor::ParameterMap & theParameters
        ) { return self.SetShapeFixParameters(
            theParameters
        ); })
        .function("SetShapeFixParameters", optional_override([](
            STEPControl_Writer& self
            , XSAlgo_ShapeProcessor::ParameterMap & theParameters
        ) { return self.SetShapeFixParameters(
            theParameters
        ); })
        .function("SetShapeFixParameters", optional_override([](
            STEPControl_Writer& self
            , const DE_ShapeFixParameters & theParameters
            , const XSAlgo_ShapeProcessor::ParameterMap & theAdditionalParameters
        ) { return self.SetShapeFixParameters(
            theParameters, theAdditionalParameters
        ); })
        .function("SetShapeProcessFlags", optional_override([](
            STEPControl_Writer& self
            , const ShapeProcess::OperationsFlags & theFlags
        ) { return self.SetShapeProcessFlags(
            theFlags
        ); })
        .function("SetTolerance", optional_override([](
            STEPControl_Writer& self
            , const Standard_Real Tol arg
        ) { return self.SetTolerance(
            arg
        ); })
        .function("SetWS", optional_override([](
            STEPControl_Writer& self
            , const opencascade::handle<XSControl_WorkSession> & WS arg
            , const Standard_Boolean scratch
        ) { return self.SetWS(
            arg, scratch
        ); })
        .function("UnsetTolerance", optional_override([](
            STEPControl_Writer& self
        ) { return self.UnsetTolerance(
        ); })
        .function("WS", optional_override([](
            STEPControl_Writer& self
        ) { return self.WS(
        ); })
        .function("Write", optional_override([](
            STEPControl_Writer& self
            , Standard_CString theFileName
        ) { return self.Write(
            theFileName
        ); })
        .function("WriteStream", optional_override([](
            STEPControl_Writer& self
            , std::ostream &OutValue& arg
        ) { return self.WriteStream(
            arg
        ); })
        ;
}
