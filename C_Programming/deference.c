#include <stdio.h>  //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int a = 10; // Variable to store an integer value
    int* ptr = &a; // Pointer variable that stores the address of the variable 'a'

    printf("Value of a: %d\n", *ptr); // Printing the value of 'a' using the pointer variable 'ptr' by dereferencing it

    return 0; // Returning 0 to indicate successful execution of the program
}