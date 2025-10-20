#include <iostream>

int main() {
    int number;

    std::cout<<"Enter a number = ";
    std::cin>>number;

    switch(number) {
        case 1:
            std::cout<<"You've won 200$";

            break;
        case 2:
            std::cout<<"You'Ve lost the bet";

            break;
        default :
            std::cout<<"Pick only 1 or 2";
    }

    return 0;
}