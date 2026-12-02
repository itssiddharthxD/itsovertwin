#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }
};

// Derived class
class Student : public Person {
private:
    int rollNumber;
    string course;

public:
    // Constructor using base class constructor
    Student(string n, int a, int r, string c) : Person(n, a) {
        rollNumber = r;
        course = c;
    }

    // Display student details
    void displayStudentDetails() {
        cout << "Student Bio Data...." << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Course: " << course << endl;
    }
};

int main() {
    Student s("Suraj Munda", 18, 101, "B.Tech CSE");
    s.displayStudentDetails();

    return 0;
}