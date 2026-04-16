#pragma once
#include "Shape.h"

class Tetrahedron : public Shape {
private:
    double a;
public:
    Tetrahedron(double side);
    double volume() const override;
};

