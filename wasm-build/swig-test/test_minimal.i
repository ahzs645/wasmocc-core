%module test_minimal

// Simple test class
class gp_Pnt {
public:
    gp_Pnt();
    gp_Pnt(double x, double y, double z);
    double X() const;
    double Y() const;
    double Z() const;
    void SetX(double x);
    void SetY(double y);
    void SetZ(double z);
};

class gp_Vec {
public:
    gp_Vec();
    gp_Vec(double x, double y, double z);
    double X() const;
    double Y() const;
    double Z() const;
    double Magnitude() const;
};

// Enum test
enum TopAbs_ShapeEnum {
    TopAbs_COMPOUND,
    TopAbs_SOLID,
    TopAbs_SHELL,
    TopAbs_FACE,
    TopAbs_WIRE,
    TopAbs_EDGE,
    TopAbs_VERTEX
};

class TopoDS_Shape {
public:
    TopoDS_Shape();
    bool IsNull() const;
    TopAbs_ShapeEnum ShapeType() const;
};
