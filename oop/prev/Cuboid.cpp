#include "Cubiod.h"
#include <iostream>

void Cuboid::set_dim(double l, double w, double h){
    length = (l > 0) ? l : 0.0;
    width = (w > 0) ? w : 0.0;
    height = (h > 0) ? h : 0.0;
}

double Cuboid::calc_vol() const{
    return length * width * height;
}

int main(){

    std::cout << "---Cuboid---" << std::endl;

    Cuboid cuboid;

    double input_length = 15.5;
    double input_width = 12.0;
    double input_height = 10.0;

    cuboid.set_dim(input_length, input_width, input_height);

    std::cout << "Room Length: " << input_length << " units" << std::endl;
    std::cout << "Room Width: " << input_width << " units" << std::endl;
    std::cout << "Room Height: " << input_height << " units" << std::endl;
    std::cout << "Total Area:  " << cuboid.calc_vol() << " sq. units" << std::endl;

    return 0;
}