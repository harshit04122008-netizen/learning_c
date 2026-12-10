#include <stdio.h>//initializing the header file for input and output functions

int main()//main function where the execution of the program begins
{
    int x = 20;// Variable to store an integer value
    int y = 100;// Variable to store another integer value
    int remainder = y % x;// Calculating the remainder of 'y' divided by 'x' using the modulus operator (%)
    printf("Remainder of %d divided by %d is: %d\n", y, x, remainder);// Printing the result to the console
    return 0;// Returning 0 to indicate successful execution of the program
}
