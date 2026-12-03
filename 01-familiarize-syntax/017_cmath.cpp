#include <iostream>
#include <cmath>

int main() {
    // 1. std::floor & std::ceil : round down or up to the nearest integer
    double weight {7.7};
    std::cout << "Weight rounded to floor is : " << std::floor(weight) << std::endl;
    std::cout << "Weight rounded to ceil is  : " << std::ceil(weight) << std::endl;

    std::cout << std::endl;

    // 2. std::abs : returns the absolute (positive) value of a number
    double savings {-5000.0};
    weight = 7.7;
    std::cout << "Abs of weight is  : " << std::abs(weight) << std::endl;
    std::cout << "Abs of savings is : " << std::abs(savings) << std::endl;

    std::cout << std::endl;

    // 3. std::exp : computes e^x (where Euler's number e ≈ 2.71828)
    double exponential = std::exp(10);
    std::cout << "The exponential of 10 (e^10) is : " << exponential << std::endl;

    std::cout << std::endl;

    // 4. std::pow : raises a base to an exponent (base^exponent)
    std::cout << "3^4 is : " << std::pow(3, 4) << std::endl;
    std::cout << "9^3 is : " << std::pow(9, 3) << std::endl;

    std::cout << std::endl;

    // 5. std::log & std::log10 : inverse of exponentiation
    // std::log() computes the natural logarithm (base e)
    std::cout << "Natural log of 54.59 (base e) is  : " << std::log(54.59) << std::endl;
    // std::log10() computes the common logarithm (base 10)
    std::cout << "Common log of 10000 (base 10) is  : " << std::log10(10000) << std::endl;

    std::cout << std::endl;

    // 6. std::sqrt : computes the square root of a number
    std::cout << "The square root of 81 is : " << std::sqrt(81) << std::endl;

    std::cout << std::endl;

    // 7. std::round : rounds to the nearest integer (halfway values round away from zero, e.g., 2.5 -> 3)
    std::cout << "3.654 rounded is : " << std::round(3.654) << std::endl;
    std::cout << "2.5 rounded is   : " << std::round(2.5) << std::endl;
    std::cout << "2.4 rounded is   : " << std::round(2.4) << std::endl;

    return 0;
}
