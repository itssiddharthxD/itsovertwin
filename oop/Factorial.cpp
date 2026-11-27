#include <iostream>

int res = 1;
int result;
int fact(int num){

    return fact(num) * fact(num - 1);
}

/*
int fact2(int num){

    for(int i = 1; i <= num; i++){
        res *= i;
    }
    return res;
} */

int main(){
    int num;

    std::cout << "Enter a number: " <<std::endl;
    std::cin >> num;

    /*
    for(int i = 1; i <= num; i++){
        res *= i;
    }*/

    while(num > 0){
        result = fact(num);
    }

    std::cout << "Output: " << result;

    return 0;
}