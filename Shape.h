#pragma once
#include <string>

using namespace std; 

class Shape {
protected:
    string name;

public:
    Shape(string n);
    virtual ~Shape();

    virtual double volume() const = 0;
    string getName() const;
};