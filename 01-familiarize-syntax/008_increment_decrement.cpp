#include <iostream>

int main()
{
    int a {1};
    int b {1};
    int c {1};
    int d {1};
    
    std::cout << "a (during post-increment) = " << a++ << std::endl; // 1
    std::cout << "a (after post-increment)  = " << a << std::endl; // 2
    
    std::cout << "b (during pre-increment) = " << ++b << std::endl; // 2
    std::cout << "b (after pre-increment)  = " << b << std::endl; // 2
    
    std::cout << "c (during post-decrement) = " << c-- << std::endl; // 1
    std::cout << "c (after post-decrement)  = " << c << std::endl; // 0

    std::cout << "d (during pre-decrement) = " << --d << std::endl; // 0
    std::cout << "d (after pre-decrement)  = " << d << std::endl; // 0
}