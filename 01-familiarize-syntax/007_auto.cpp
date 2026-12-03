#include <iostream>

int main()
{
    // auto is used when you don't want to explicitly specify the type of the variable.

    auto var1 {1};
    auto var2 {2.0};
    auto var3 {3.0f};
    auto var4 {4.0l};
    auto var5 {123u};
    auto var6 {123ul};
    auto var7 {123ull};
    auto var8 {'a'};
    auto var9 {false};

    std::cout << "sizeof(var1) = " << sizeof(var1) << " bytes." << std::endl;
    std::cout << "sizeof(var2) = " << sizeof(var2) << " bytes." << std::endl;
    std::cout << "sizeof(var3) = " << sizeof(var3) << " bytes." << std::endl;
    std::cout << "sizeof(var4) = " << sizeof(var4) << " bytes." << std::endl;
    std::cout << "sizeof(var5) = " << sizeof(var5) << " bytes." << std::endl;
    std::cout << "sizeof(var6) = " << sizeof(var6) << " bytes." << std::endl;
    std::cout << "sizeof(var7) = " << sizeof(var7) << " bytes." << std::endl;
    std::cout << "sizeof(var8) = " << sizeof(var8) << " bytes." << std::endl;
    std::cout << "sizeof(var9) = " << sizeof(var9) << " bytes." << std::endl;

    /*
    WARNING:
    
    auto var {333u};
    var = -22; // Negative number. Danger!

    std::cout << "var : " << var << std::endl;
    */

}