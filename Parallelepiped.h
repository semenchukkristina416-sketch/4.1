#pragma once
#include "Shape.h"

class Parallelepiped : public Shape {
private:
    double x, y, z;
public:
    Parallelepiped(double x, double y, double z);
    double volume() const override;
};