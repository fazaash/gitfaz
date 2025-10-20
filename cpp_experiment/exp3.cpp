#include <iostream>

int main() {
    using std::cout;
    using std::string;
    using std::endl;
    string name;
    int age;

    cout << "Siapa namamu? ";
    std::getline(std::cin , name);

    cout << "Umur berapa? ";
    std::cin >> age;

    cout << "user adalah " << name << " dengan umur " << age << endl;

    return 0;
}