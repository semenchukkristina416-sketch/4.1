#pragma once
#include "Shape.h"

class Cube : public Shape {
private:
    double a;
public:
    Cube(double side);
    double volume() const override;
};
