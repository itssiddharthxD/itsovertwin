#include <iostream>
#include <string>
#include <cmath>
#include <math.h>
const float PI = 3.14f;

int quad(int length, int breadth){return length * breadth;}
int quad(int length){return length * length;}
float circle(float radius){return PI * radius * radius;}

int main(){

    int l, b, r;
    //std::string input;
    int inp;
    std::cout << "Select geometry: " << std::endl;
    std::cin >> inp;

    std::cout << "Enter Length: " << std::endl;
    std::cin >> l;

    std::cout << "Enter Breadth: " << std::endl;
    std::cin >> l;

    std::cout << "Enter Radius: " << std::endl;
    std::cin >> l;

    switch(inp){
        case 1 : std::cout << "Output: " << quad(l) << std::endl; break;
        case 2 : std::cout << "Output: " << quad(l, b) << std::endl; break;
        case 3 : std::cout << "Output: " << quad(r) << std::endl; break;
        default: std::cout << "Invalid Choice!" << std::endl;
    }

    return 0;
}