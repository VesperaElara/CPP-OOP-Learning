#include <iostream>
#include <string>

int main()
{
    int age;
    std::string name;

    std::cout << "Enter your name and age: " << std::endl;

    // std::cin >> name >> age; --> inefficient, only allows a single word input

    std::getline(std::cin, name);
    std::cin >> age;

    std::cout << "Hey, " << name << "! You're " << age << " years old!" << std::endl;

}