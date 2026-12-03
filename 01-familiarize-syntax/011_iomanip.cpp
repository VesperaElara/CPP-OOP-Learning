#include <iostream>
#include <iomanip>

int main()
{
    std::cout << "Unformatted Table:" << std::endl;
    std::cout << "Roll No." << " " << "Name" << " " << "Marks" << std::endl;
    std::cout << "33" << " " << "Emma" << " " << "98" << std::endl;
    std::cout << "1" << " " << "John" << " " << "97" << std::endl;
    std::cout << "10" << " " << "Anna" << " " << "95" << std::endl;
    std::cout << "17" << " " << "Robert" << " " << "99" << std::endl;

    std::cout << std::endl; // Add an empty line

    int width = 15;

    std::cout << "Formatted Table:" << std::endl;
    std::cout << std::setw(width) << "Roll No." << std::setw(width) << "Name" << std::setw(width) << "Marks" << std::endl;
    std::cout << std::setw(width) << "33" << std::setw(width) << "Emma" << std::setw(width) << "98" << std::endl;
    std::cout << std::setw(width) << "1" << std::setw(width) << "John" << std::setw(width) << "97" << std::endl;
    std::cout << std::setw(width) << "10" << std::setw(width) << "Anna" << std::setw(width) << "95" << std::endl;
    std::cout << std::setw(width) << "17" << std::setw(width) << "Robert" << std::setw(width) << "99" << std::endl;

    // The table automatically aligns to the right

    std::cout << std::endl;

    std::cout << std::right; // To align to the right
    std::cout << "Formatted Table (Right):" << std::endl;
    std::cout << std::setw(width) << "Roll No." << std::setw(width) << "Name" << std::setw(width) << "Marks" << std::endl;
    std::cout << std::setw(width) << "33" << std::setw(width) << "Emma" << std::setw(width) << "98" << std::endl;
    std::cout << std::setw(width) << "1" << std::setw(width) << "John" << std::setw(width) << "97" << std::endl;
    std::cout << std::setw(width) << "10" << std::setw(width) << "Anna" << std::setw(width) << "95" << std::endl;
    std::cout << std::setw(width) << "17" << std::setw(width) << "Robert" << std::setw(width) << "99" << std::endl;

    std::cout << std::endl;

    std::cout << std::left; // To align to the left
    std::cout << "Formatted Table (Left):" << std::endl;
    std::cout << std::setw(width) << "Roll No." << std::setw(width) << "Name" << std::setw(width) << "Marks" << std::endl;
    std::cout << std::setw(width) << "33" << std::setw(width) << "Emma" << std::setw(width) << "98" << std::endl;
    std::cout << std::setw(width) << "1" << std::setw(width) << "John" << std::setw(width) << "97" << std::endl;
    std::cout << std::setw(width) << "10" << std::setw(width) << "Anna" << std::setw(width) << "95" << std::endl;
    std::cout << std::setw(width) << "17" << std::setw(width) << "Robert" << std::setw(width) << "99" << std::endl;

    std::cout << std::endl;

    std::cout << std::right; // To align to the right
    std::cout << "Right-aligned:" << std::endl;
    std::cout << std::setw(width) << -123.45 << std::endl;
    std::cout << "Internal Justified:" << std::endl;
    std::cout << std::internal; // Aligns +/- to the left, digits to the right.
    std::cout << std::setw(width) << -123.45 << std::endl;

    std::cout << std::endl;

    std::cout << std::left; // To align to the left
    std::cout << std::setfill('-'); // To replace empty spaces with '-'
    std::cout << "Formatted Table (Left):" << std::endl;
    std::cout << std::setw(width) << "Roll No." << std::setw(width) << "Name" << std::setw(width) << "Marks" << std::endl;
    std::cout << std::setw(width) << "33" << std::setw(width) << "Emma" << std::setw(width) << "98" << std::endl;
    std::cout << std::setw(width) << "1" << std::setw(width) << "John" << std::setw(width) << "97" << std::endl;
    std::cout << std::setw(width) << "10" << std::setw(width) << "Anna" << std::setw(width) << "95" << std::endl;
    std::cout << std::setw(width) << "17" << std::setw(width) << "Robert" << std::setw(width) << "99" << std::endl;

}