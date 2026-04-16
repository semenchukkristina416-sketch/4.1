#include <iostream>
#include <typeinfo>
#include "Cube.h"
#include "Parallelepiped.h"
#include "Pyramid.h"
#include "Tetrahedron.h"
#include "Sphere.h"

using namespace std;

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