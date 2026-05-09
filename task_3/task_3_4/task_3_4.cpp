#include <iostream>
#include <cmath>

using namespace std;

struct Rectangle {
    double x1, y1;
    double x2, y2;

    double calculateArea() {
        double width = abs(x2 - x1);
        double height = abs(y2 - y1);
        return width * height;
    }

    double calculatePerimeter() {
        double width = abs(x2 - x1);
        double height = abs(y2 - y1);
        return 2 * (width + height);
    }

    void move(int dx, int dy) {
        x1 += dx;
        y1 += dy;
        x2 += dx;
        y2 += dy;
    }

    bool isSquare() {
        double width = abs(x2 - x1);
        double height = abs(y2 - y1);
        return width == height;
    }
};

int main() {
    cout << "Student: <Егор Лепехин>" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: <3.4>" << endl << endl;

    Rectangle rect;
    rect.x1 = 0;
    rect.y1 = 0;
    rect.x2 = 5;
    rect.y2 = 3;

    cout << "Rectangle coordinates: (" << rect.x1 << "," << rect.y1 << ") - (" 
         << rect.x2 << "," << rect.y2 << ")" << endl;
    cout << "Area: " << rect.calculateArea() << endl;
    cout << "Perimeter: " << rect.calculatePerimeter() << endl;
    cout << "Is square: " << (rect.isSquare() ? "Yes" : "No") << endl << endl;

    rect.move(2, 3);
    cout << "After moving by (2, 3):" << endl;
    cout << "New coordinates: (" << rect.x1 << "," << rect.y1 << ") - (" 
         << rect.x2 << "," << rect.y2 << ")" << endl;

    Rectangle square;
    square.x1 = 0;
    square.y1 = 0;
    square.x2 = 4;
    square.y2 = 4;
    cout << endl << "Square test:" << endl;
    cout << "Is square: " << (square.isSquare() ? "Yes" : "No") << endl;

    return 0;
}
