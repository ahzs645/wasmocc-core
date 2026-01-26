/*
 * gp module - Geometric Primitives for JavaScript/WASM
 * Core types: gp_Pnt, gp_Vec, gp_Dir, gp_Ax1, gp_Ax2, gp_Trsf, etc.
 */

%module(directors="1") gp

%{
#ifdef WNT
#pragma warning(disable : 4716)
#endif
%}

// Include JavaScript-adapted common files
%include "CommonIncludes_js.i"
%include "ExceptionCatcher_js.i"
%include "OccHandle_js.i"

%{
#include <gp_Pnt.hxx>
#include <gp_Vec.hxx>
#include <gp_Dir.hxx>
#include <gp_Ax1.hxx>
#include <gp_Ax2.hxx>
#include <gp_Ax3.hxx>
#include <gp_Trsf.hxx>
#include <gp_GTrsf.hxx>
#include <gp_Pln.hxx>
#include <gp_Lin.hxx>
#include <gp_Circ.hxx>
#include <gp_Elips.hxx>
#include <gp_Hypr.hxx>
#include <gp_Parab.hxx>
#include <gp_Cylinder.hxx>
#include <gp_Cone.hxx>
#include <gp_Sphere.hxx>
#include <gp_Torus.hxx>
#include <gp_Pnt2d.hxx>
#include <gp_Vec2d.hxx>
#include <gp_Dir2d.hxx>
#include <gp_Ax2d.hxx>
#include <gp_Ax22d.hxx>
#include <gp_Lin2d.hxx>
#include <gp_Circ2d.hxx>
#include <gp_Elips2d.hxx>
#include <gp_Hypr2d.hxx>
#include <gp_Parab2d.hxx>
#include <gp_Trsf2d.hxx>
#include <gp_GTrsf2d.hxx>
#include <gp_XY.hxx>
#include <gp_XYZ.hxx>
#include <gp_Mat.hxx>
#include <gp_Mat2d.hxx>
#include <gp_Quaternion.hxx>

// Dependencies
#include <Standard_Real.hxx>
#include <Standard_Integer.hxx>
#include <Standard_Boolean.hxx>
%}

/* public enums */
enum gp_EulerSequence {
    gp_EulerAngles = 0,
    gp_YawPitchRoll = 1,
    gp_Extrinsic_XYZ = 2,
    gp_Extrinsic_XZY = 3,
    gp_Extrinsic_YZX = 4,
    gp_Extrinsic_YXZ = 5,
    gp_Extrinsic_ZXY = 6,
    gp_Extrinsic_ZYX = 7,
    gp_Intrinsic_XYZ = 8,
    gp_Intrinsic_XZY = 9,
    gp_Intrinsic_YZX = 10,
    gp_Intrinsic_YXZ = 11,
    gp_Intrinsic_ZXY = 12,
    gp_Intrinsic_ZYX = 13
};

enum gp_TrsfForm {
    gp_Identity = 0,
    gp_Rotation = 1,
    gp_Translation = 2,
    gp_PntMirror = 3,
    gp_Ax1Mirror = 4,
    gp_Ax2Mirror = 5,
    gp_Scale = 6,
    gp_CompoundTrsf = 7,
    gp_Other = 8
};

/* 2D Types */
class gp_XY {
public:
    gp_XY();
    gp_XY(const Standard_Real X, const Standard_Real Y);
    void SetCoord(const Standard_Real X, const Standard_Real Y);
    void SetX(const Standard_Real X);
    void SetY(const Standard_Real Y);
    Standard_Real X() const;
    Standard_Real Y() const;
    Standard_Real Modulus() const;
    Standard_Real SquareModulus() const;
    Standard_Boolean IsEqual(const gp_XY& Other, const Standard_Real Tolerance) const;
    void Add(const gp_XY& Other);
    gp_XY Added(const gp_XY& Other) const;
    void Subtract(const gp_XY& Right);
    gp_XY Subtracted(const gp_XY& Right) const;
    void Multiply(const Standard_Real Scalar);
    gp_XY Multiplied(const Standard_Real Scalar) const;
    void Divide(const Standard_Real Scalar);
    gp_XY Divided(const Standard_Real Scalar) const;
    Standard_Real Dot(const gp_XY& Other) const;
    Standard_Real Crossed(const gp_XY& Right) const;
    void Normalize();
    gp_XY Normalized() const;
    void Reverse();
    gp_XY Reversed() const;
};

/* 3D Types */
class gp_XYZ {
public:
    gp_XYZ();
    gp_XYZ(const Standard_Real X, const Standard_Real Y, const Standard_Real Z);
    void SetCoord(const Standard_Real X, const Standard_Real Y, const Standard_Real Z);
    void SetX(const Standard_Real X);
    void SetY(const Standard_Real Y);
    void SetZ(const Standard_Real Z);
    Standard_Real X() const;
    Standard_Real Y() const;
    Standard_Real Z() const;
    Standard_Real Modulus() const;
    Standard_Real SquareModulus() const;
    Standard_Boolean IsEqual(const gp_XYZ& Other, const Standard_Real Tolerance) const;
    void Add(const gp_XYZ& Other);
    gp_XYZ Added(const gp_XYZ& Other) const;
    void Subtract(const gp_XYZ& Right);
    gp_XYZ Subtracted(const gp_XYZ& Right) const;
    void Multiply(const Standard_Real Scalar);
    gp_XYZ Multiplied(const Standard_Real Scalar) const;
    void Divide(const Standard_Real Scalar);
    gp_XYZ Divided(const Standard_Real Scalar) const;
    Standard_Real Dot(const gp_XYZ& Other) const;
    void Cross(const gp_XYZ& Right);
    gp_XYZ Crossed(const gp_XYZ& Right) const;
    void Normalize();
    gp_XYZ Normalized() const;
    void Reverse();
    gp_XYZ Reversed() const;
};

/* gp_Pnt - 3D Point */
class gp_Pnt {
public:
    gp_Pnt();
    gp_Pnt(const gp_XYZ& Coord);
    gp_Pnt(const Standard_Real Xp, const Standard_Real Yp, const Standard_Real Zp);
    void SetCoord(const Standard_Real Xp, const Standard_Real Yp, const Standard_Real Zp);
    void SetX(const Standard_Real X);
    void SetY(const Standard_Real Y);
    void SetZ(const Standard_Real Z);
    void SetXYZ(const gp_XYZ& Coord);
    Standard_Real X() const;
    Standard_Real Y() const;
    Standard_Real Z() const;
    const gp_XYZ& XYZ() const;
    const gp_XYZ& Coord() const;
    Standard_Real Distance(const gp_Pnt& Other) const;
    Standard_Real SquareDistance(const gp_Pnt& Other) const;
    Standard_Boolean IsEqual(const gp_Pnt& Other, const Standard_Real LinearTolerance) const;
    void BaryCenter(const Standard_Real Alpha, const gp_Pnt& P, const Standard_Real Beta);
    void Mirror(const gp_Pnt& P);
    gp_Pnt Mirrored(const gp_Pnt& P) const;
    void Mirror(const gp_Ax1& A1);
    gp_Pnt Mirrored(const gp_Ax1& A1) const;
    void Mirror(const gp_Ax2& A2);
    gp_Pnt Mirrored(const gp_Ax2& A2) const;
    void Rotate(const gp_Ax1& A1, const Standard_Real Ang);
    gp_Pnt Rotated(const gp_Ax1& A1, const Standard_Real Ang) const;
    void Scale(const gp_Pnt& P, const Standard_Real S);
    gp_Pnt Scaled(const gp_Pnt& P, const Standard_Real S) const;
    void Transform(const gp_Trsf& T);
    gp_Pnt Transformed(const gp_Trsf& T) const;
    void Translate(const gp_Vec& V);
    gp_Pnt Translated(const gp_Vec& V) const;
    void Translate(const gp_Pnt& P1, const gp_Pnt& P2);
    gp_Pnt Translated(const gp_Pnt& P1, const gp_Pnt& P2) const;
};

/* gp_Vec - 3D Vector */
class gp_Vec {
public:
    gp_Vec();
    gp_Vec(const gp_Dir& V);
    gp_Vec(const gp_XYZ& Coord);
    gp_Vec(const Standard_Real Xv, const Standard_Real Yv, const Standard_Real Zv);
    gp_Vec(const gp_Pnt& P1, const gp_Pnt& P2);
    void SetCoord(const Standard_Real Xv, const Standard_Real Yv, const Standard_Real Zv);
    void SetX(const Standard_Real X);
    void SetY(const Standard_Real Y);
    void SetZ(const Standard_Real Z);
    void SetXYZ(const gp_XYZ& Coord);
    Standard_Real X() const;
    Standard_Real Y() const;
    Standard_Real Z() const;
    const gp_XYZ& XYZ() const;
    Standard_Real Magnitude() const;
    Standard_Real SquareMagnitude() const;
    Standard_Boolean IsEqual(const gp_Vec& Other, const Standard_Real LinearTolerance, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsNormal(const gp_Vec& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsOpposite(const gp_Vec& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsParallel(const gp_Vec& Other, const Standard_Real AngularTolerance) const;
    Standard_Real Angle(const gp_Vec& Other) const;
    Standard_Real AngleWithRef(const gp_Vec& Other, const gp_Vec& VRef) const;
    void Add(const gp_Vec& Other);
    gp_Vec Added(const gp_Vec& Other) const;
    void Subtract(const gp_Vec& Right);
    gp_Vec Subtracted(const gp_Vec& Right) const;
    void Multiply(const Standard_Real Scalar);
    gp_Vec Multiplied(const Standard_Real Scalar) const;
    void Divide(const Standard_Real Scalar);
    gp_Vec Divided(const Standard_Real Scalar) const;
    Standard_Real Dot(const gp_Vec& Other) const;
    void Cross(const gp_Vec& Right);
    gp_Vec Crossed(const gp_Vec& Right) const;
    Standard_Real CrossMagnitude(const gp_Vec& Right) const;
    Standard_Real CrossSquareMagnitude(const gp_Vec& Right) const;
    void CrossCross(const gp_Vec& V1, const gp_Vec& V2);
    gp_Vec CrossCrossed(const gp_Vec& V1, const gp_Vec& V2) const;
    Standard_Real DotCross(const gp_Vec& V1, const gp_Vec& V2) const;
    void Normalize();
    gp_Vec Normalized() const;
    void Reverse();
    gp_Vec Reversed() const;
    void Mirror(const gp_Vec& V);
    gp_Vec Mirrored(const gp_Vec& V) const;
    void Mirror(const gp_Ax1& A1);
    gp_Vec Mirrored(const gp_Ax1& A1) const;
    void Mirror(const gp_Ax2& A2);
    gp_Vec Mirrored(const gp_Ax2& A2) const;
    void Rotate(const gp_Ax1& A1, const Standard_Real Ang);
    gp_Vec Rotated(const gp_Ax1& A1, const Standard_Real Ang) const;
    void Scale(const Standard_Real S);
    gp_Vec Scaled(const Standard_Real S) const;
    void Transform(const gp_Trsf& T);
    gp_Vec Transformed(const gp_Trsf& T) const;
};

/* gp_Dir - 3D Direction (unit vector) */
class gp_Dir {
public:
    gp_Dir();
    gp_Dir(const gp_Vec& V);
    gp_Dir(const gp_XYZ& Coord);
    gp_Dir(const Standard_Real Xv, const Standard_Real Yv, const Standard_Real Zv);
    void SetCoord(const Standard_Real Xv, const Standard_Real Yv, const Standard_Real Zv);
    void SetX(const Standard_Real X);
    void SetY(const Standard_Real Y);
    void SetZ(const Standard_Real Z);
    void SetXYZ(const gp_XYZ& Coord);
    Standard_Real X() const;
    Standard_Real Y() const;
    Standard_Real Z() const;
    const gp_XYZ& XYZ() const;
    Standard_Boolean IsEqual(const gp_Dir& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsNormal(const gp_Dir& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsOpposite(const gp_Dir& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsParallel(const gp_Dir& Other, const Standard_Real AngularTolerance) const;
    Standard_Real Angle(const gp_Dir& Other) const;
    Standard_Real AngleWithRef(const gp_Dir& Other, const gp_Dir& VRef) const;
    void Cross(const gp_Dir& Right);
    gp_Dir Crossed(const gp_Dir& Right) const;
    void CrossCross(const gp_Dir& V1, const gp_Dir& V2);
    gp_Dir CrossCrossed(const gp_Dir& V1, const gp_Dir& V2) const;
    Standard_Real Dot(const gp_Dir& Other) const;
    Standard_Real DotCross(const gp_Dir& V1, const gp_Dir& V2) const;
    void Reverse();
    gp_Dir Reversed() const;
    void Mirror(const gp_Dir& V);
    gp_Dir Mirrored(const gp_Dir& V) const;
    void Mirror(const gp_Ax1& A1);
    gp_Dir Mirrored(const gp_Ax1& A1) const;
    void Mirror(const gp_Ax2& A2);
    gp_Dir Mirrored(const gp_Ax2& A2) const;
    void Rotate(const gp_Ax1& A1, const Standard_Real Ang);
    gp_Dir Rotated(const gp_Ax1& A1, const Standard_Real Ang) const;
    void Transform(const gp_Trsf& T);
    gp_Dir Transformed(const gp_Trsf& T) const;
};

/* gp_Ax1 - Axis (point + direction) */
class gp_Ax1 {
public:
    gp_Ax1();
    gp_Ax1(const gp_Pnt& P, const gp_Dir& V);
    void SetDirection(const gp_Dir& V);
    void SetLocation(const gp_Pnt& P);
    const gp_Dir& Direction() const;
    const gp_Pnt& Location() const;
    Standard_Boolean IsCoaxial(const gp_Ax1& Other, const Standard_Real AngularTolerance, const Standard_Real LinearTolerance) const;
    Standard_Boolean IsNormal(const gp_Ax1& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsOpposite(const gp_Ax1& Other, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsParallel(const gp_Ax1& Other, const Standard_Real AngularTolerance) const;
    Standard_Real Angle(const gp_Ax1& Other) const;
    void Reverse();
    gp_Ax1 Reversed() const;
    void Mirror(const gp_Pnt& P);
    gp_Ax1 Mirrored(const gp_Pnt& P) const;
    void Mirror(const gp_Ax1& A1);
    gp_Ax1 Mirrored(const gp_Ax1& A1) const;
    void Mirror(const gp_Ax2& A2);
    gp_Ax1 Mirrored(const gp_Ax2& A2) const;
    void Rotate(const gp_Ax1& A1, const Standard_Real Ang);
    gp_Ax1 Rotated(const gp_Ax1& A1, const Standard_Real Ang) const;
    void Scale(const gp_Pnt& P, const Standard_Real S);
    gp_Ax1 Scaled(const gp_Pnt& P, const Standard_Real S) const;
    void Transform(const gp_Trsf& T);
    gp_Ax1 Transformed(const gp_Trsf& T) const;
    void Translate(const gp_Vec& V);
    gp_Ax1 Translated(const gp_Vec& V) const;
    void Translate(const gp_Pnt& P1, const gp_Pnt& P2);
    gp_Ax1 Translated(const gp_Pnt& P1, const gp_Pnt& P2) const;
};

/* gp_Ax2 - Coordinate system (point + Z direction + X direction) */
class gp_Ax2 {
public:
    gp_Ax2();
    gp_Ax2(const gp_Pnt& P, const gp_Dir& N, const gp_Dir& Vx);
    gp_Ax2(const gp_Pnt& P, const gp_Dir& V);
    void SetAxis(const gp_Ax1& A1);
    void SetDirection(const gp_Dir& V);
    void SetLocation(const gp_Pnt& P);
    void SetXDirection(const gp_Dir& Vx);
    void SetYDirection(const gp_Dir& Vy);
    Standard_Real Angle(const gp_Ax2& Other) const;
    const gp_Ax1& Axis() const;
    const gp_Dir& Direction() const;
    const gp_Pnt& Location() const;
    const gp_Dir& XDirection() const;
    const gp_Dir& YDirection() const;
    Standard_Boolean IsCoplanar(const gp_Ax2& Other, const Standard_Real LinearTolerance, const Standard_Real AngularTolerance) const;
    Standard_Boolean IsCoplanar(const gp_Ax1& A1, const Standard_Real LinearTolerance, const Standard_Real AngularTolerance) const;
    void Mirror(const gp_Pnt& P);
    gp_Ax2 Mirrored(const gp_Pnt& P) const;
    void Mirror(const gp_Ax1& A1);
    gp_Ax2 Mirrored(const gp_Ax1& A1) const;
    void Mirror(const gp_Ax2& A2);
    gp_Ax2 Mirrored(const gp_Ax2& A2) const;
    void Rotate(const gp_Ax1& A1, const Standard_Real Ang);
    gp_Ax2 Rotated(const gp_Ax1& A1, const Standard_Real Ang) const;
    void Scale(const gp_Pnt& P, const Standard_Real S);
    gp_Ax2 Scaled(const gp_Pnt& P, const Standard_Real S) const;
    void Transform(const gp_Trsf& T);
    gp_Ax2 Transformed(const gp_Trsf& T) const;
    void Translate(const gp_Vec& V);
    gp_Ax2 Translated(const gp_Vec& V) const;
    void Translate(const gp_Pnt& P1, const gp_Pnt& P2);
    gp_Ax2 Translated(const gp_Pnt& P1, const gp_Pnt& P2) const;
};

/* gp_Trsf - Transformation */
class gp_Trsf {
public:
    gp_Trsf();
    gp_Trsf(const gp_Trsf2d& T);
    void SetMirror(const gp_Pnt& P);
    void SetMirror(const gp_Ax1& A1);
    void SetMirror(const gp_Ax2& A2);
    void SetRotation(const gp_Ax1& A1, const Standard_Real Ang);
    void SetRotation(const gp_Quaternion& R);
    void SetScale(const gp_Pnt& P, const Standard_Real S);
    void SetDisplacement(const gp_Ax3& FromSystem1, const gp_Ax3& ToSystem2);
    void SetTransformation(const gp_Ax3& FromSystem1, const gp_Ax3& ToSystem2);
    void SetTransformation(const gp_Ax3& ToSystem);
    void SetTransformation(const gp_Quaternion& R, const gp_Vec& T);
    void SetTranslation(const gp_Vec& V);
    void SetTranslation(const gp_Pnt& P1, const gp_Pnt& P2);
    void SetTranslationPart(const gp_Vec& V);
    void SetScaleFactor(const Standard_Real S);
    void SetValues(const Standard_Real a11, const Standard_Real a12, const Standard_Real a13, const Standard_Real a14, const Standard_Real a21, const Standard_Real a22, const Standard_Real a23, const Standard_Real a24, const Standard_Real a31, const Standard_Real a32, const Standard_Real a33, const Standard_Real a34);
    Standard_Boolean IsNegative() const;
    gp_TrsfForm Form() const;
    Standard_Real ScaleFactor() const;
    const gp_XYZ& TranslationPart() const;
    gp_Quaternion GetRotation() const;
    Standard_Real Value(const Standard_Integer Row, const Standard_Integer Col) const;
    void Invert();
    gp_Trsf Inverted() const;
    gp_Trsf Multiplied(const gp_Trsf& T) const;
    void Multiply(const gp_Trsf& T);
    void PreMultiply(const gp_Trsf& T);
    void Power(const Standard_Integer N);
    gp_Trsf Powered(const Standard_Integer N) const;
    void Transforms(Standard_Real& X, Standard_Real& Y, Standard_Real& Z) const;
    void Transforms(gp_XYZ& Coord) const;
};

/* gp_Pln - Plane */
class gp_Pln {
public:
    gp_Pln();
    gp_Pln(const gp_Ax3& A3);
    gp_Pln(const gp_Pnt& P, const gp_Dir& V);
    gp_Pln(const Standard_Real A, const Standard_Real B, const Standard_Real C, const Standard_Real D);
    void Coefficients(Standard_Real& A, Standard_Real& B, Standard_Real& C, Standard_Real& D) const;
    void SetAxis(const gp_Ax1& A1);
    void SetLocation(const gp_Pnt& Loc);
    void SetPosition(const gp_Ax3& A3);
    void UReverse();
    void VReverse();
    Standard_Boolean Direct() const;
    const gp_Ax1& Axis() const;
    const gp_Pnt& Location() const;
    const gp_Ax3& Position() const;
    Standard_Real Distance(const gp_Pnt& P) const;
    Standard_Real Distance(const gp_Lin& L) const;
    Standard_Real Distance(const gp_Pln& Other) const;
    Standard_Real SquareDistance(const gp_Pnt& P) const;
    Standard_Real SquareDistance(const gp_Lin& L) const;
    Standard_Real SquareDistance(const gp_Pln& Other) const;
    gp_Ax1 XAxis() const;
    gp_Ax1 YAxis() const;
    Standard_Boolean Contains(const gp_Pnt& P, const Standard_Real LinearTolerance) const;
    Standard_Boolean Contains(const gp_Lin& L, const Standard_Real LinearTolerance, const Standard_Real AngularTolerance) const;
    void Mirror(const gp_Pnt& P);
    gp_Pln Mirrored(const gp_Pnt& P) const;
    void Mirror(const gp_Ax1& A1);
    gp_Pln Mirrored(const gp_Ax1& A1) const;
    void Mirror(const gp_Ax2& A2);
    gp_Pln Mirrored(const gp_Ax2& A2) const;
    void Rotate(const gp_Ax1& A1, const Standard_Real Ang);
    gp_Pln Rotated(const gp_Ax1& A1, const Standard_Real Ang) const;
    void Scale(const gp_Pnt& P, const Standard_Real S);
    gp_Pln Scaled(const gp_Pnt& P, const Standard_Real S) const;
    void Transform(const gp_Trsf& T);
    gp_Pln Transformed(const gp_Trsf& T) const;
    void Translate(const gp_Vec& V);
    gp_Pln Translated(const gp_Vec& V) const;
    void Translate(const gp_Pnt& P1, const gp_Pnt& P2);
    gp_Pln Translated(const gp_Pnt& P1, const gp_Pnt& P2) const;
};

/* 2D Point */
class gp_Pnt2d {
public:
    gp_Pnt2d();
    gp_Pnt2d(const gp_XY& Coord);
    gp_Pnt2d(const Standard_Real Xp, const Standard_Real Yp);
    void SetCoord(const Standard_Real Xp, const Standard_Real Yp);
    void SetX(const Standard_Real X);
    void SetY(const Standard_Real Y);
    void SetXY(const gp_XY& Coord);
    Standard_Real X() const;
    Standard_Real Y() const;
    const gp_XY& XY() const;
    const gp_XY& Coord() const;
    Standard_Real Distance(const gp_Pnt2d& Other) const;
    Standard_Real SquareDistance(const gp_Pnt2d& Other) const;
    Standard_Boolean IsEqual(const gp_Pnt2d& Other, const Standard_Real LinearTolerance) const;
    void Mirror(const gp_Pnt2d& P);
    gp_Pnt2d Mirrored(const gp_Pnt2d& P) const;
    void Mirror(const gp_Ax2d& A);
    gp_Pnt2d Mirrored(const gp_Ax2d& A) const;
    void Rotate(const gp_Pnt2d& P, const Standard_Real Ang);
    gp_Pnt2d Rotated(const gp_Pnt2d& P, const Standard_Real Ang) const;
    void Scale(const gp_Pnt2d& P, const Standard_Real S);
    gp_Pnt2d Scaled(const gp_Pnt2d& P, const Standard_Real S) const;
    void Transform(const gp_Trsf2d& T);
    gp_Pnt2d Transformed(const gp_Trsf2d& T) const;
    void Translate(const gp_Vec2d& V);
    gp_Pnt2d Translated(const gp_Vec2d& V) const;
    void Translate(const gp_Pnt2d& P1, const gp_Pnt2d& P2);
    gp_Pnt2d Translated(const gp_Pnt2d& P1, const gp_Pnt2d& P2) const;
};

/* Forward declarations for other types used */
class gp_Ax3;
class gp_Lin;
class gp_Trsf2d;
class gp_Vec2d;
class gp_Dir2d;
class gp_Ax2d;
class gp_Quaternion;
