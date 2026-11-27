#include "Rect.h"
#include <iostream>

void Rect::set(float l, float b){
    length = (l > 0) ? l : 0.0;
    breadth = (b > 0) ? b : 0.0;
}

float Rect::area() const{
    return length * breadth;
}

float Rect::perimeter() const{
    return (2 * (length + breadth));
}

int main(){

    std::cout << "---Rectangle---" << std::endl;

    Rect rect;

    double input_length = 15.0;
    double input_breadth = 12.0;

    rect.set(input_length, input_breadth);

    std::cout << "Rect Length: " << input_length << " units" << std::endl;
    std::cout << "Rect Breadth: " << input_breadth << " units" << std::endl;
    std::cout << "Total Area:  " << rect.area() << " sq. units" << std::endl;
    std::cout << "Total Perimeter:  " << rect.perimeter() << " units" << std::endl;

    return 0;
}