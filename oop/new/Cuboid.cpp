#include <iostream>
using namespace std;

class Cuboid {
private:
    double length, width, height;

public:
    // Set dimensions
    void setDimensions(double l, double w, double h) {
        length = l;
        width = w;
        height = h;
    }

    // Calculate volume
    double calculateVolume() {
        return length * width * height;
    }

    // Calculate surface area
    double calculateSurfaceArea() {
        return 2 * (length * width + width * height + height * length);
    }
};

int main() {
    Cuboid c;
    c.setDimensions(5, 4, 3);

    cout << "Volume of Cuboid: " << c.calculateVolume() << endl;
    cout << "Surface Area of Cuboid: " << c.calculateSurfaceArea() << endl;

    return 0;
}