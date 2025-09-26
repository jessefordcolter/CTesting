/*
 * main.c
 * 
 * Purpose:
 * This is the entry point of your C programs. It demonstrates how to call 
 * functions from other files (like tester.c) and is where you can write 
 * and test your main program logic.
 * 
 * Usage:
 * - Compile with the Makefile using `make`.
 * - Run the resulting executable `./main`.
 * - Add more functions in other .c files and call them from here.
 * 
 * Notes:
 * - Always include the headers for any functions you want to call.
 * - This file is meant to be small; reusable logic should go into separate .c files.
 */

 #include <stdio.h>
 #include "tester.h"
 
 int main() {
     printf("Hello, C!\n");               // Basic output to the console
     print_test_message();                // Call a function from tester.c
 
     int sum = add(3, 5);                 // Call another function from tester.c
     printf("3 + 5 = %d\n", sum);        // Print the result
 
     return 0;                             // Standard return for main
 }
 