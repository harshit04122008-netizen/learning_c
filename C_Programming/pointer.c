#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int a = 10;// Variable to store an integer value
    int b = 20;// Variable to store another integer value
    int* ptr_a = &a;// Pointer to the variable 'a'
    int* ptr_b = &b;// Pointer to the variable 'b'

    printf("Value of a: %d\n", *ptr_a);// Printing the value of 'a' using the pointer 'ptr_a'
    printf("Value of b: %d\n", *ptr_b);// Printing the value of 'b' using the pointer 'ptr_b'

    return 0;// Returning 0 to indicate successful execution of the program
}