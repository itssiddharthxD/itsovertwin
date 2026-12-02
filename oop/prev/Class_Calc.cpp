#include "Class_Calc.h"
#include <iostream>

void Class_Calc::set_val(double val1, double val2){
    value1 = val1;
    value2 = val2;
}

double Class_Calc::add() const{
    return (value1 + value2);
}
double Class_Calc::sub() const{
    return (value1 - value2);
}
double Class_Calc::mul() const{
    return (value1 * value2);
}
double Class_Calc::div() const{
    return (value1 / value2);
}

int main(){

    Class_Calc cc;

    double val1 = 25.0;
    double val2 = 5.0;

    cc.set_val(val1, val2);

    std::cout << "Input A: " << val1 << std::endl;
    std::cout << "Input B: " << val2 << std::endl;
    std::cout << "SUM:  " << cc.add() << std::endl;
    std::cout << "DIFF:  " << cc.sub() << std::endl;
    std::cout << "PRODUCT:  " << cc.mul() << std::endl;
    std::cout << "DIV:  " << cc.div() << std::endl;

    return 0;
}