#include <iostream>
#include <cmath>

int main() {
    double x;
    double y;
    double z;
    double sqw;

    std::cout << "masukan x =";
    std::cin >> x;
    std::cout << "masukan y =";
    std::cin >> y;

    x = std::pow(x,2);
    y = std::pow(y,2);
    z = x + y;
    sqw = std::sqrt(z);

    std::cout<<"hasilnya =";
    std::cout<<sqw<<std::endl;



    return 0;
}