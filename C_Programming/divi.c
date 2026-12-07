#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    float x = 35800; // Variable to store a floating-point value
    float division = x/1024; // Performing division of the variable 'x' by 1024 and storing the result in the variable 'division'
    printf("Division of %.2f by 1024 is: %.2f\n", x, division);// Printing the result of the division to the console with two decimal places
    return 0;// Returning 0 to indicate successful execution of the program
}
