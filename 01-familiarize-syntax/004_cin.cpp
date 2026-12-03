#include <iostream>

int main()
{
    int age;
    std::string first_name; // Only allows string without spaces

    std::cout << "Enter your name: " << std::endl;
    std::cin >> first_name;

    std::cout << "Enter your age: " << std::endl;
    std::cin >> age;

    std::cout << "Hey, " << first_name << "! You're " << age << " years old!";
}