#include "Cube.h"
#include <cmath>

Cube::Cube(double side) : Shape("Êóá"), a(side) {}

double Cube::volume() const {
    return pow(a, 3);
}