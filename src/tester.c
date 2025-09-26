/*
 * tester.c
 * 
 * Purpose:
 * This file contains reusable functions that can be tested and called 
 * from main.c or other files. It demonstrates how to separate code 
 * into multiple files for modularity.
 * 
 * Functions in this file:
 * - print_test_message()  : Prints a simple test message to the console.
 * - add(a, b)             : Returns the sum of two integers.
 * 
 * Notes:
 * - Always include the corresponding header file tester.h.
 * - You can add more helper or test functions here as you practice C.
 */

 #include <stdio.h>
 #include "tester.h"
 
 void print_test_message() {
     printf("This is a test function from tester.c!\n");
 }
 
 int add(int a, int b) {
     return a + b;
 }
 