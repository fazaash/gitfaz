#include <iostream>

void gift(std::string name, int age);
int main(){
    std::string name = "Faza";
    int age = 19;
    gift(name, age);

    return 0;
}
void gift(std::string name, int age){
    std::cout<<"Your name is "<< name << " Your age is "<< age <<'\n';
    std::cout<<"Congrats You just got 500$";
}