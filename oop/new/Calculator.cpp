#include <iostream>
using namespace std;

class Calculator {
private:
    double value1, value2;

public:
    // Set values
    void setValues(double v1, double v2) {
        value1 = v1;
        value2 = v2;
    }

    // Addition
    double add() {
        return value1 + value2;
    }

    // Subtraction
    double subtract() {
        return value1 - value2;
    }

    // Multiplication
    double multiply() {
        return value1 * value2;
    }

    // Division
    double divide() {
        if (value2 == 0) {
            cout << "Division by zero is not possible..." << endl;
            return 0;
        }
        return value1 / value2;
    }
};

int main() {
    Calculator c;
    c.setValues(20, 5);

    cout << "Addition: " << c.add() << endl;
    cout << "Subtraction: " << c.subtract() << endl;
    cout << "Multiplication: " << c.multiply() << endl;
    cout << "Division: " << c.divide() << endl;

    return 0;
}