#include <iostream>
#include <string>

char space = ' ';

struct Person {
    std::string name;
    int age;
    int num;
}anan;

int main()
{
    // Person anan;
    anan.name = "AnAn";
    anan.age = 13;
    anan.num = 29;

    std::cout << anan.name << space << anan.age << space << anan.num; 
    return 0;
}