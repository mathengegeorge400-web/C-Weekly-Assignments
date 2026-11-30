//George Muraguri
// CT101/G/29066/25
// Week 10 Task 2: Shape Drawing System (Function Overriding / Run-time Polymorphism)
#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // virtual allows the derived classes to override this function
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
};

// Each derived class overrides draw() with its own version
class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() {
        cout << "Drawing Rectangle" << endl;
    }
};

class Triangle : public Shape {
public:
    void draw() {
        cout << "Drawing Triangle" << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;
    Triangle t;

    Shape *ptr;        // base class pointer

    // The same call ptr->draw() gives a different output
    // depending on the object the pointer is pointing to
    ptr = &c;
    ptr->draw();       // Drawing Circle

    ptr = &r;
    ptr->draw();       // Drawing Rectangle

    ptr = &t;
    ptr->draw();       // Drawing Triangle
    return 0;
}