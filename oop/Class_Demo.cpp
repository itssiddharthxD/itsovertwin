#include "Class_Demo.h"

#include <iostream>

void Class_Demo::init_dim(double l, double w){
    length = (l > 0) ? l : 0.0;
    width = (w > 0) ? w : 0.0;
}

double Class_Demo::calculate_area() const{
    return length * width;
}

int main(){

    std::cout << "---Simple Room Area Calculator---" << std::endl;

    Class_Demo room;

    double input_length = 15.5;
    double input_width = 12.0;

    room.init_dim(input_length, input_width);

    std::cout << "Room Length: " << input_length << " units" << std::endl;
    std::cout << "Room Width: " << input_width << " units" << std::endl;
    std::cout << "Total Area:  " << room.calculate_area() << " sq. units" << std::endl;

    return 0;
}