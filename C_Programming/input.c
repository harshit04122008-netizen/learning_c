#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int num1, num2; // Variables to store two integer values entered by the user

    printf("Enter first number: "); // Prompting the user to enter the first number
    scanf("%d", &num1); // Reading the input number from the user and storing it in the 'num1' variable

    printf("Enter second number: ");// Prompting the user to enter the second number
    scanf("%d", &num2);// Reading the input number from the user and storing it in the 'num2' variable

    printf("You entered: %d and %d\n", num1, num2);// Printing the two numbers entered by the user to the console using format specifiers %d for integers
    return 0;// Returning 0 to indicate successful execution of the program
}