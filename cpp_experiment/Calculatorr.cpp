#include <iostream>

int main() {
    std::cout<<"----------- Calculator.cpp -----------"<<std::endl;
    
    char w;
    double x;
    double y;
    double z;

    std::cout<<"Add an Operator (+ - * /) = ";
    std::cin>>w;

    std::cout<<"Number#1 = ";
    std::cin>>x;

    std::cout<<"Number#2 = ";
    std::cin>>y;



    if(w == '+') {
        z = x + y;
        std::cout<<"Result = "<< z <<std::endl;
    }
    else if(w == '-') {
        z = x - y;
        std::cout<<"Result = "<< z <<std::endl;
    }
    else if(w == '*'){
        z = x * y;
        std::cout<<"Result = "<< z <<std::endl;
    }
    else if(w == '/'){
        z = x / y;
        std::cout<<"Result = "<< z <<std::endl;
    }
    else{
        std::cout<<"Please enter a number not a valid operator"<<std::endl;;
    }

    std::cout<<"--------------------------------------";

}