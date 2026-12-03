#include <iostream>
#include <iterator> // Good practice for std::size()

int main() {
    // 1. Direct print out (UNSAFE: missing null terminator '\0')
    // Without '\0', std::cout keeps reading past the end of the array until it hits a random 0 in memory.
    char message[5] {'H', 'e', 'l', 'l', 'o'};
    std::cout << "message  : " << message << std::endl;

    std::cout << std::endl;

    // 2. Proper null termination (SAFE)
    // Explicitly adding '\0' tells std::cout where the C-string ends (size becomes 6).
    char message1[] {'H', 'e', 'l', 'l', 'o', '\0'};
    std::cout << "message1 : " << message1 << std::endl;
    std::cout << "size     : " << std::size(message1) << std::endl;

    std::cout << std::endl;

    // 3. Auto-filled null character (SAFE)
    // Declaring size [6] for 5 characters leaves 1 extra slot, which C++ automatically fills with '\0'.
    char message2[6] {'H', 'e', 'l', 'l', 'o'};
    std::cout << "message2 : " << message2 << std::endl;
    std::cout << "size     : " << std::size(message2) << std::endl;

    std::cout << std::endl;

    // 4. Looks may be deceiving (UNSAFE: not a valid C-string)
    // Omitting both the size [] and '\0' creates a 5-char array with no null terminator,
    // which will likely print garbage characters after "Hello".
    char message3[] {'H', 'e', 'l', 'l', 'o'};
    std::cout << "message3 : " << message3 << std::endl;
    std::cout << "size     : " << std::size(message3) << std::endl;

    std::cout << std::endl;

    // 5. Literal C-strings (SAFE & RECOMMENDED for C-strings)
    // Double quotes "" automatically append an implicit '\0' at the end (size is 6, not 5).
    char message4[] {"Hello"};
    std::cout << "message4 : " << message4 << std::endl;
    std::cout << "size     : " << std::size(message4) << std::endl;

    std::cout << std::endl;

    // String literals can also include spaces (12 visible chars + 1 '\0' = size 13)
    char message5[] {"Hello World!"};
    std::cout << "message5 : " << message5 << std::endl;
    std::cout << "size     : " << std::size(message5) << std::endl;

    std::cout << std::endl;

    // 6. Arrays of char are special
    // Only char arrays print as text directly with std::cout.
    // Other array types (like int[]) print their starting memory address (hexadecimal) instead.
    int numbers[] {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
    std::cout << "numbers  : " << numbers << std::endl;

    return 0;
}
