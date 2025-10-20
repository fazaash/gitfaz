#include <iostream>

int main(){
    int x;
    int y;
    char z;

    std::cout<<"Enter Rows = ";
    std::cin>>x;

    std::cout<<"Enter Collumns = ";
    std::cin>>y;

    std::cout<<"Enter Symbol = ";
    std::cin>>z;


    for(int i = 1; i <= x; i++){
        for(int j = 1; j <= y; j++){
            std::cout<<z<<" ";
        }
        std::cout<<"\n";
    }

    std::cout<<" "<<'\n';
    std::cout<<"Thanks"<<'\n';
    std::cout<<"You"<<'\n';
    return 0;
}