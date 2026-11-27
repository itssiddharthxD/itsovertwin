#include <iostream>

int add(int a, int b){return (a + b);}
int sub(int a, int b){return (a - b);}
int mult(int a, int b){return (a * b);}
int division(int a, int b){if(b == 0){std::cout << "Cannot divide by zero!" << std::endl;}return (a / b);}


int main(){
    int a, b;
    char choice;
    int res;
    std::cout << "Enter a number: " << std::endl;
    std::cin >> a;

    std::cout << "Enter another number: " << std::endl;
    std::cin >> b;

    //std::cout << "Enter 1 for addition \nEnter 2 for subtraction \nEnter 3 for multiplication \nEnter 4 for division " << std::endl;

    std::cout << "Enter operation: " << std::endl;
    std::cin >> choice; 

    switch(choice){
        case '+': std::cout << "Output: \n" << add(a, b); break;
        case '-': std::cout << "Output: \n" << sub(a, b); break;
        case '*': std::cout << "Output: \n" << mult(a, b); break;
        case '/': std::cout << "Output: \n" << division(a, b); break;
        default: std::cout << "Invalid Choice! " << std::endl;
    }

    return 0;
}