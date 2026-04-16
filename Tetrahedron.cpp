#include "Tetrahedron.h"
#include <cmath>

Tetrahedron::Tetrahedron(double side) : Shape("Тетраедр"), a(side) {}

double Tetrahedron::volume() const {
    return (pow(a, 3) * sqrt(2.0)) / 12.0;
}