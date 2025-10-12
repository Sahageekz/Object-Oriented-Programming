#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) { return a + b; }         // Overloading
    double add(double a, double b) { return a + b; }
};

class Base {
public:
    virtual void show() { cout << "Base class\n"; }
};

class Derived : public Base {
public:
    void show() override { cout << "Derived class\n"; }
};

int main() {
    Calculator c;
    cout << "Int Sum: " << c.add(2, 3) << endl;
    cout << "Double Sum: " << c.add(2.5, 3.5) << endl;

    Base *b;
    Derived d;
    b = &d;
    b->show();
}