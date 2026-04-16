#include "Shape.h"

Shape::Shape(string n) : name(n) {}

Shape::~Shape() {}

string Shape::getName() const {
    return name;
}