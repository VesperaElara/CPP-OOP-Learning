#include <iostream>

int main() {
    // Integral types smaller than 4 bytes (like short int and char) do not support direct arithmetic.
    // The compiler implicitly promotes them to 'int' (4 bytes) before performing calculations.

    short int var1 {10}; // 2 bytes
    short int var2 {20}; // 2 bytes

    char var3 {40};      // 1 byte
    char var4 {50};      // 1 byte

    std::cout << "Size of var1 (short int) : " << sizeof(var1) << " bytes" << std::endl;
    std::cout << "Size of var2 (short int) : " << sizeof(var2) << " bytes" << std::endl;
    std::cout << "Size of var3 (char)      : " << sizeof(var3) << " byte"  << std::endl;
    std::cout << "Size of var4 (char)      : " << sizeof(var4) << " byte"  << std::endl;

    std::cout << std::endl;

    // Arithmetic operations trigger implicit conversion (integral promotion) to 'int'
    auto result1 = var1 + var2; // 'auto' deduces the promoted type: int (4 bytes)
    auto result2 = var3 + var4; // 'auto' deduces the promoted type: int (4 bytes)

    std::cout << "Size of result1 (var1 + var2) : " << sizeof(result1) << " bytes" << std::endl;
    std::cout << "Size of result2 (var3 + var4) : " << sizeof(result2) << " bytes" << std::endl;

    return 0;
}
