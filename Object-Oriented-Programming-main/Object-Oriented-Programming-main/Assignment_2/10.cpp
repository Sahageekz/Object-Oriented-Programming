#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0; // Pure virtual function
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void area() override { cout << "Circle Area: " << 3.14 * radius * radius << endl; }
};

class Square : public Shape {
    double side;
public:
    Square(double s) : side(s) {}
    void area() override { cout << "Square Area: " << side * side << endl; }
};

int main() {
    Circle c(5);
    Square s(4);
    c.area();
    s.area();
}