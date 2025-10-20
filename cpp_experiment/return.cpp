#include <iostream>

std::string fstring(std::string string1, std::string string2);
int main(){
    std::string FirstName = "Faza";
    std::string LastName = "Sulthan";
    std::string FullName = fstring(FirstName, LastName);

    std::cout<< FullName;

    return 0;
}
std::string fstring(std::string string1, std::string string2){
    return string1 + " " + string2;
}