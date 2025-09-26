/*
 * tester.h
 * 
 * Purpose:
 * This header file declares the functions implemented in tester.c so 
 * that other C files (like main.c) can call them.
 * 
 * Usage:
 * - Include this header in any .c file that needs to call these functions.
 * - Only put function declarations, macros, or constants here.
 * - Do NOT put function definitions in headers.
 * 
 * Notes:
 * - The include guard (#ifndef ... #define ... #endif) prevents 
 *   multiple inclusion errors when including this file in multiple sources.
 */

 #ifndef TESTER_H
 #define TESTER_H
 
 void print_test_message();      // Function to print a test message
 int add(int a, int b);          // Function to return sum of two integers
 
 #endif
 