/**************************************************************
* Class::  CSC-415-0# Fall 2025
* Name:: Will Young
* Student ID:: 924230057
* GitHub-Name:: Woyoung21
* Project:: Assignment 1 – Command Line Arguments
*
* File:: young_will_HW1_main.c
*
* Description:: This assignment involves creating a program in 
* C that accepts arguments in the CLI and then prints them to 
* the terminal. It provides a count of how many 
* arguments are present. The goal of this assignment is to help 
* us better understand C while also ensuring our VM is fully 
* functional as well as confirming that we have GitHub working.
*
**************************************************************/

#include <stdio.h>


// argc = number of command line arguments
// argv = array of C-strings
// This program displays the total number of command line arguments
// and prints each argument to terminal.
int main(int argc, char *argv[]) {

    //references argc at %d
    printf("\nThere are %d arguments on the command line.\n", argc);

    //basic for loop stopping at count of arguments, cycles through
    //agrv, printing the C-string through each iteration
    for (int i = 0; i < argc; i++) {

        //%02d is argc formatted to 2 digits, \t is a tab whitespace
        printf("Argument %02d\t%s\n", i, argv[i]);
    }

    return 0;
}




