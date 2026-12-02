#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name;
    int age;

    // Writing data into file
    ofstream fout("student.txt");
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;

    fout << "Name: " << name << endl;
    fout << "Age: " << age << endl;
    fout.close();

    // Reading data from file
    ifstream fin("student.txt");
    string line;
    cout << "\nData from file:\n";
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();

    return 0;
}