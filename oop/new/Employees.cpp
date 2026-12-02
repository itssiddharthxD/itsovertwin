#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double salary;
    static int employeeCount;

public:
    // Default constructor
    Employee() {
        id = 0;
        name = "Unknown";
        salary = 0;
        employeeCount++;
    }

    // Constructor with id and name
    Employee(int i, string n) {
        id = i;
        name = n;
        salary = 0;
        employeeCount++;
    }

    // Constructor with id, name and salary
    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
        employeeCount++;
    }

    // Inline function
    inline void displayDetails() {
        cout << "ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }

    // Static function
    static void showEmployeeCount() {
        cout << "Employee count: " << employeeCount << endl;
    }

    // Friend function
    friend void givebonus(Employee &e, double bonus);

    // Destructor
    ~Employee() {
        cout << "Employee record removed" << endl;
        employeeCount--;
    }
};

// Initialize static data member
int Employee::employeeCount = 0;

// Friend function definition
void givebonus(Employee &e, double bonus) {
    e.salary += bonus;
}

int main() {
    Employee e1;
    Employee e2(101, "Aman");
    Employee e3(102, "Priya", 30000);

    cout << "Employee details: " << endl;
    e1.displayDetails();
    e2.displayDetails();
    e3.displayDetails();

    givebonus(e3, 5000);

    cout << "\nAfter giving bonus: " << endl;
    e3.displayDetails();

    cout << "\nBefore entering nested block: " << endl;
    Employee::showEmployeeCount();

    {
        Employee e4(103, "Rahul", 25000);
        cout << "\nInside nested block: " << endl;
        Employee::showEmployeeCount();
        e4.displayDetails();
    }

    cout << "\nAfter leaving nested block: " << endl;
    Employee::showEmployeeCount();

    return 0;
}