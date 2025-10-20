#include <iostream>

int main(){
    std::string password;
    std::string trials;
    std::cout<<"Atur Password anda = ";
    std::cin>>password;
    std::cout<<"Password Tersimpan"<<'\n';
    do{
        std::cout<<"-----------Silahkan Login----------- = "<<'\n';
        std::cout<<"Masukan Password anda = ";
        std::cin>>trials;
    }while(password != trials);

    std::cout<<"Selamat datang"<<'\n';

    return 0;
}