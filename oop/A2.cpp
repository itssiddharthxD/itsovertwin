#include <iostream>

int val(char input){

    return (int)input;
}

int main(){
    char input;
    int res;

    std::cout << "Enter the character to: " << std::endl;
    std::cin >> input;

    res = val(input);

    std::cout << val << std::endl;

    return 0;
}