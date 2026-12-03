#include <iostream>

int main() {
    int scores[] {10, 12, 15, 11, 18, 17, 22, 23, 24};

    // Range-based for loop (C++11):
    // Iterates directly through every element in 'scores' without needing an index or array size.
    // Note: 'value' holds a COPY of each element's actual data (not its index).
    std::cout << "Printing array values (range-based for loop) : " << std::endl;
    for (auto value : scores) {
        std::cout << "value : " << value << std::endl;
    }

    return 0;
}
