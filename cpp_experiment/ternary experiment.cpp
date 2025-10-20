#include <iostream>

int main(){
    int x;
    std::cout<<"Add Number To see if its ODD/EVEN = ";
    std::cin>>x;
    x % 2 == 1 ? std::cout<<"ODD" : std::cout<<"EVEN";

    return 0;
}
