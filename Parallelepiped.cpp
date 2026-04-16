#include "Parallelepiped.h"

Parallelepiped::Parallelepiped(double x, double y, double z) : Shape("Паралелепіпед"), x(x), y(y), z(z) {}

double Parallelepiped::volume() const {
    return x * y * z;
}