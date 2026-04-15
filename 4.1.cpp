#include <iostream>
#include <cmath>
#include <typeinfo>
#include <string>

using namespace std;

const double PI = 3.14159265358979323846;

class Shape {
protected:

    string name;

public:
    Shape(string n) : name(n) {}

    virtual ~Shape() {}

    virtual double volume() const = 0;

    string getName() const { return name; }
};

class Cube : public Shape {
private:
    double a; 
public:
    Cube(double side) : Shape("Куб"), a(side) {}

    double volume() const override {
        return pow(a, 3);
    }
};

class Parallelepiped : public Shape {
private:
    double x, y, z;
public:
    Parallelepiped(double x, double y, double z) : Shape("Паралелепіпед"), x(x), y(y), z(z) {}

    double volume() const override {
        return x * y * z;
    }
};

class Pyramid : public Shape {
private:
    double x, y; 
    double h;    
public:
    Pyramid(double x, double y, double h) : Shape("Піраміда"), x(x), y(y), h(h) {}

    double volume() const override {
        return (x * y * h) / 3.0;
    }
};

class Tetrahedron : public Shape {
private:
    double a; 
public:
    Tetrahedron(double side) : Shape("Тетраедр"), a(side) {}

    double volume() const override {
        return (pow(a, 3) * sqrt(2.0)) / 12.0;
    }
};

class Sphere : public Shape {
private:
    double r; 
public:
    Sphere(double radius) : Shape("Куля"), r(radius) {}

    double volume() const override {
        return (4.0 * PI * pow(r, 3)) / 3.0;
    }
};

int main() {
    setlocale(LC_ALL, "Ukrainian");

    const int NUM_SHAPES = 5;
    Shape* shapes[NUM_SHAPES];

    shapes[0] = new Cube(5.0);
    shapes[1] = new Parallelepiped(2.0, 3.0, 4.0);
    shapes[2] = new Pyramid(3.0, 4.0, 5.0);
    shapes[3] = new Tetrahedron(6.0);
    shapes[4] = new Sphere(4.0);

    cout << "--- Розрахунок об'єму та визначення типів ---" << endl << endl;

    for (int i = 0; i < NUM_SHAPES; ++i) {
        cout << "Фігура: " << shapes[i]->getName() << endl;

        cout << "Справжній тип класу (typeid): " << typeid(*shapes[i]).name() << endl;

        cout << "Об'єм: " << shapes[i]->volume() << endl;
        cout << "-------------------------------------------" << endl;
    }

    for (int i = 0; i < NUM_SHAPES; ++i) {
        delete shapes[i]; 
    }

    return 0;
}