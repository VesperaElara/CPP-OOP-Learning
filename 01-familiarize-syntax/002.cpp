#include <iostream>

// A function should always be defined before it is called.

int add(int first_num, int second_num)
{
    int sum = first_num + second_num;
    return sum;
}

int main(int argc, char **argv)
{
    int num1 = 10;
    int num2 {20}; // Look at this new way of assigning values to variables!

    int sum = add(num1, num2);

    std::cout << "10 + 20 = " << sum << std::endl;
    std::cout << "22 + 8 = " << add(22, 8) << std::endl;
}

/*
 * NOTE ON main(int argc, char **argv):
 * - These parameters allow the program to take inputs directly from the 
 *   terminal when launched (e.g., "./program_name input1 input2") instead 
 *   of pausing mid-execution to wait for std::cin or scanf().
 * - argc (Argument Count): The total number of words typed to run the program.
 * - argv (Argument Vector): An array of strings holding those exact words.
 *   (argv[0] is always the program's name; actual inputs start at argv[1]).
 * - If not passing terminal arguments, these can be removed to just write: int main()
 */

/*
 * NOTE ON std::cout (Character Output):
 * - Think of std::cout as a pipeline connected to your terminal screen.
 * - The "<<" arrows point in the direction the data flows: from your 
 *   program/variables INTO std::cout, which then prints it to the terminal.
 * - You can chain multiple "<<" together to send several pieces of data in a row.
 * - "std::" tells C++ to look inside its built-in Standard Library 
 *   (requires #include <iostream> at the top of your file).
 */
