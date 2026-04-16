#pragma once
#include "Shape.h"

class Sphere : public Shape {
private:
    double r;
public:
    Sphere(double radius);
    double volume() const override;
};