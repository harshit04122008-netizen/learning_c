#include <stdio.h>//initializing the header file for input and output functions

int main()//main function where the execution of the program begins
{
    int x , y;// Variables to store two integer values entered by the user
    scanf("%d %d", &x, &y);// Reading the input numbers from the user and storing them in the 'x' and 'y' variables
    printf("Sum of %d and %d is: %d\n", x, y, x + y);// Printing the sum of the two numbers entered by the user to the console using format specifiers %d for integers
    return 0;// Returning 0 to indicate successful execution of the program
}
