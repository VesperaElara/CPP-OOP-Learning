#include <iostream>

int main()
{
    //std::cout : Printing stuff to the console
    std::cout << "Hello World!" << std::endl;

    std::cout << "The number is : " << 12 << std::endl;

    int age {21};
    std::cout << "The age is : " << age << std::endl;

    //Error
    std::cerr << "std::cerr output : Something went wrong" << std::endl;

    //Log message
    std::clog << "std::clog output : This is a log message" << std::endl;

}

 /*
 * C++ STANDARD I/O STREAMS (<iostream>):
 * ------------------------------------------------------------
 * Stream     | Purpose
 * ------------------------------------------------------------
 * std::cout  | Printing data to the console (terminal)
 * std::cin   | Reading data from the terminal
 * std::cerr  | Printing errors to the console
 * std::clog  | Printing log messages to the console
 * ------------------------------------------------------------
 */

/*
 * NOTE ON std::cerr & std::clog:
 * - They don't detect errors automatically; they are just separate print
 *   pipelines you put inside your own if/else error checks.
 * - Look identical to std::cout in the terminal, so stick to std::cout for
 *   beginner programs.
 * - Why they exist: Keeps errors (cerr) and logs (clog) separate from normal
 *   output (cout) so errors don't pollute output files when redirecting data
 *   (e.g., "./program > output.txt"), and cerr prints instantly before a crash.
 */
