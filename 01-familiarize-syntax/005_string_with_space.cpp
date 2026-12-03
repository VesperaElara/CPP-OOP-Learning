#include <iostream>
#include <string>

int main()
{
    int age;
    std::string full_name;

    std::cout << "Enter your name: " << std::endl;
    std::getline(std::cin, full_name); // Allows spaces in string input

    std::cout << "Enter your age: " << std::endl;
    std::cin >> age;

    std::cout << "Hey, " << full_name << "! You're " << age << " years old!" << std::endl;
}