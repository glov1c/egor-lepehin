#include <iostream>
#include <cmath>
#include <string>
using namespace std;

const double PI = 3.14159265358979323846;

struct Square {
    string name;
    double side;

    double perimeter() { return 4 * side; }
    double area() { return side * side; }
    double angle() { return 90.0; }
};

struct Rectangle {
    string name;
    double length;
    double width;

    double perimeter() { return 2 * (length + width); }
    double area() { return length * width; }
    double angle() { return 90.0; }
};

struct Triangle {
    string name;
    double side;

    double perimeter() { return 3 * side; }
    double area() { return (sqrt(3) / 4) * side * side; }
    double angle() { return 60.0; }
};

struct Circle {
    string name;
    double radius;

    double perimeter() { return 2 * PI * radius; }
    double area() { return PI * radius * radius; }
    double angle() { return 0.0; }
};

struct Hexagon {
    string name;
    double side;

    double perimeter() { return 6 * side; }
    double area() { return (3 * sqrt(3) / 2) * side * side; }
    double angle() { return 120.0; }
};

int main() {
    cout << "Student: <Егор Лепехин>" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: <3.3>" << endl << endl;

    Square sq;
    sq.name = "Square";
    sq.side = 5.0;

    Rectangle rect;
    rect.name = "Rectangle";
    rect.length = 6.0;
    rect.width = 4.0;

    Triangle tri;
    tri.name = "Triangle";
    tri.side = 5.0;

    Circle circ;
    circ.name = "Circle";
    circ.radius = 3.0;

    Hexagon hex;
    hex.name = "Hexagon";
    hex.side = 4.0;

    cout << sq.name << ":" << endl;
    cout << "  Perimeter: " << sq.perimeter() << endl;
    cout << "  Area: " << sq.area() << endl;
    cout << "  Angle: " << sq.angle() << endl << endl;

    cout << rect.name << ":" << endl;
    cout << "  Perimeter: " << rect.perimeter() << endl;
    cout << "  Area: " << rect.area() << endl;
    cout << "  Angle: " << rect.angle() << endl << endl;

    cout << tri.name << ":" << endl;
    cout << "  Perimeter: " << tri.perimeter() << endl;
    cout << "  Area: " << tri.area() << endl;
    cout << "  Angle: " << tri.angle() << endl << endl;

    cout << circ.name << ":" << endl;
    cout << "  Perimeter: " << circ.perimeter() << endl;
    cout << "  Area: " << circ.area() << endl << endl;

    cout << hex.name << ":" << endl;
    cout << "  Perimeter: " << hex.perimeter() << endl;
    cout << "  Area: " << hex.area() << endl;
    cout << "  Angle: " << hex.angle() << endl;

    return 0;
}
