#include <iostream>

int main()
{
    int val {145};

    std::cout << "val = " << val << std::endl;

    val += 10; // val = val + 10 = 145 + 10 = 155

    std::cout << "val = " << val << std::endl;

    val -= 5; // val = val - 5 = 155 - 5 = 150

    std::cout << "val = " << val << std::endl;

    val *= 2; // val = val * 2 = 150 * 2 = 300

    std::cout << "val = " << val << std::endl;

    val /= 10; // val = val / 10 = 300 / 10 = 30

    std::cout << "val = " << val << std::endl;

    val %= 11; // val = val % 11 = 30 % 11 = 8

    std::cout << "val = " << val << std::endl;
}