#include <iostream>
using namespace std;

class Shape {
public:
    int width, height;
    void getData(int w, int h) {
        width = w;
        height = h;
    }
};

class Rectangle : public Shape {
public:
    int area() { return width * height; }
    int perimeter() { return 2 * (width + height); }
};

int main() {
    Rectangle r;
    r.getData(5, 10);
    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;
}