#include <iostream>
#include <iterator> // Good practice to include for std::size()

int main() {
    int scores[] {10, 12, 15, 11, 18, 17, 22, 23, 24};

    // =========================================================================
    // 1. Modern C++17 Way: std::size()
    // =========================================================================
    // Directly returns the number of elements in the array
    std::cout << "scores size (std::size) : " << std::size(scores) << std::endl;

    std::cout << std::endl;

    // Loop through array elements using std::size()
    std::cout << "Printing array items (using std::size) : " << std::endl;
    for (size_t i {0}; i < std::size(scores); ++i) {
        std::cout << "scores[" << i << "] : " << scores[i] << std::endl;
    }

    std::cout << std::endl;

    // =========================================================================
    // 2. Old C-Style Way: sizeof() Trick (Pre-C++17)
    // =========================================================================
    // Total memory in bytes divided by the memory of a single element = item count
    std::cout << "Total size of scores (bytes) : " << sizeof(scores) << std::endl;
    std::cout << "Size of scores[0] (bytes)    : " << sizeof(scores[0]) << std::endl;
    std::cout << "Score item count             : " << (sizeof(scores) / sizeof(scores[0])) << std::endl;

    std::cout << std::endl;

    // Store the calculated count in a size_t variable and loop through the array
    size_t count {sizeof(scores) / sizeof(scores[0])};

    std::cout << "Printing array items (using sizeof) : " << std::endl;
    for (size_t i {0}; i < count; ++i) {
        std::cout << "scores[" << i << "] : " << scores[i] << std::endl;
    }

    return 0;
}
