#include <iostream> 

int main() {
    int x;
    bool s = false;

    std::cout<<"Enter The temperature = ";
    std::cin>>x;

    /*if(x > 0 && x < 30) {
        std::cout<<"Its good outside. ";
    }
    else {
        std::cout<<"Its bad outside. ";
    }*/

    if(x <= 0 || x >= 30){
        std::cout<<"Its bad. ";

    }
    else {
        std::cout<<"Its good. ";
    }
    if(s) {
        std::cout<<"Dont go outside. ";
    }
    else {
        std::cout<<"You can go outside. ";
    }
    return 0;
}