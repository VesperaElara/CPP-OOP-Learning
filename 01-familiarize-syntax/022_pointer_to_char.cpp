#include <iostream>

int main() {
    // 1. Initialize a pointer to char with a string literal (C-String)
    // Note: String literals are stored in read-only memory as 'const char' arrays.
    // In modern C++, always use 'const char*' so the compiler prevents accidental edits.
    const char* p_message {"Hello World!"};

    // 2. Printing out the pointer vs. dereferencing it
    // Passing a char pointer to std::cout prints the entire string until the null terminator ('\0')
    std::cout << "The message is               : " << p_message << '\n';

    // Dereferencing (*p_message) accesses only the first character ('H') that the pointer points to
    std::cout << "The value stored at pointer  : " << *p_message << '\n';

    // 3. Attempting to modify a string literal (DANGEROUS / UNDEFINED BEHAVIOR)
    // Because string literals live in read-only memory, trying to change a character causes a crash.
    // *p_message = 'B'; // <-- Compiler error with 'const char*', or runtime crash without 'const'

    // 4. Modifying a pure character array initialized with a string literal (SAFE)
    // Here, the string literal is copied into a modifiable char array on the stack.
    char message2[] {"Hello there"};
    message2[0] = 'T'; // Safe to modify individual characters!

    std::cout << "Modified array (message2)    : " << message2 << '\n';

    return 0;
}
