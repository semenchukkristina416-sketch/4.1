#include "Sphere.h"
#include <cmath>

const double PI = 3.14159265358979323846;

Sphere::Sphere(double radius) : Shape("Куля"), r(radius) {}

double Sphere::volume() const {
    return (4.0 * PI * pow(r, 3)) / 3.0;
}