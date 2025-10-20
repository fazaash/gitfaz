#include <iostream>

int main() {
    double x;

    do{
        std::cout<<"Enter a number = ";
        std::cin>>x;
    } while(x <= 0);

    std::cout<<"Number is "<< x;

    return 0;
}