#include <iostream>

int main()
{
    std::cout << std::boolalpha; // Shows bool output at true/false, NOT 1/0.

    int a {45};
    int b {60};

    std::cout << "a > b : " << (a > b) << std::endl;
    std::cout << "a >= b : " << (a >= b) << std::endl;
    std::cout << "a < b : " << (a < b) << std::endl;
    std::cout << "a <= b : " << (a <= b) << std::endl;
    std::cout << "a == b : " << (a == b) << std::endl;
    std::cout << "a != b : " << (a != b) << std::endl;

    printf("---------------\n");

    bool c = true;
    bool d = true;
    bool e = false;
    bool f = false;

    std::cout << std::boolalpha;

    std::cout << "c && d = " << (c && d) << std::endl;
    std::cout << "c && d && e = " << (c && d && e) << std::endl;
    std::cout << "c || d = " << (c || d) << std::endl;
    std::cout << "c || d || e = " << (c || d || e) << std::endl;
    std::cout << "e || f = " << (e || f) << std::endl;
    std::cout << "!c = " << (!c) << std::endl;
    std::cout << "!d = " << (!d) << std::endl;
    std::cout << "!e = " << (!e) << std::endl;
    std::cout << "!f = " << (!f) << std::endl;



}