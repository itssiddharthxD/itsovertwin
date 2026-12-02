#include <iostream>
using namespace std;

class Rectangle {
private:
    double length, width;

public:
    // Parameterized member function
    void set(double l, double w) {
        length = l;
        width = w;
    }

    // Calculate area
    double area() {
        return length * width;
    }

    // Calculate perimeter
    double perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r;
    r.set(10, 5);

    cout << "Area of Rectangle: " << r.area() << endl;
    cout << "Perimeter of Rectangle: " << r.perimeter() << endl;

    return 0;
}