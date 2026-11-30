// George Muraguri
// CT101/G/29066/25
// Week 12 Task 2: Shape Area System (Abstraction)
#include <iostream>
using namespace std;

// Abstract class: each shape must define how it calculates its own area
class Shape {
public:
    virtual double calculateArea() = 0;     // pure virtual function
};

// Circle: Area = pi x r x r
class Circle : public Shape {
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() {
        return 3.14159 * radius * radius;
    }
};

// Rectangle: Area = length x width
class Rectangle : public Shape {
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() {
        return length * width;
    }
};

int main() {
    Circle c(7);             // circle with radius 7
    Rectangle r(10, 5);      // rectangle 10 by 5

    Shape *ptr;              // base class pointer

    ptr = &c;
    cout << "Area of circle: " << ptr->calculateArea() << endl;

    ptr = &r;
    cout << "Area of rectangle: " << ptr->calculateArea() << endl;
    return 0;
}