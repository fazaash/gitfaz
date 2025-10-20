#include <iostream>

int main() {
    int age;

    std::cout << "Insert age = ";
    std::cin >> age;

    if(age >= 18) {
        std::cout<<"-------------------"<<std::endl;
        std::cout<<"Welcome To the Page"<<std::endl;
        std::cout<<"-------------------"<<std::endl;
    }

    if(age < 18) {
        std::cout<<"---------------------------"<<std::endl;
        std::cout<<"Your Not allowed To Access"<<std::endl;
        std::cout<<"---------------------------"<<std::endl;
    }

    return 0;
}



