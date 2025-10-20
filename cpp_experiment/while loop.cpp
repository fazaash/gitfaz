#include <iostream>

int main() {
    std::string password;
    std::string trials;
    bool x = true;

    while(password.empty()){
        std::cout<<"Please enter a password = ";
        std::getline(std::cin, password);

    }

    std::cout << "your password is " << password << std::endl;

    
    std::cout<< "type your password to log in = ";
    std::cin>>trials;
    
    if (password == trials){
        std::cout<<"welcome home."<< std::endl;
    }
    else {
        std::cout<<"Wrong password"<< std::endl;
    }
    
    




    return 0;
}