#include <iostream>

namespace zola {
    int z = 12;
}


int main() {
    char x = 'H';
    std::cout << x << std::endl;

    int z = 10;

    std::string y = "Hello World!";
    std::cout << "I was testing " << y << std::endl;
    std::cout << z << std::endl;
    std::cout << zola::z << std::endl;
    return 0;
}