#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int num; // Variable to store the input number
    printf("Enter a number: "); // Prompting the user to enter a number
    scanf("%d", &num); // Reading the input number from the user

    if (num > 0) // Checking if the number is positive
    {
        printf("The number %d is positive.\n", num);  // Printing a message indicating that the number is positive
    } 
    else if (num < 0) // Checking if the number is negative
    {
        printf("The number %d is negative.\n", num); // Printing a message indicating that the number is negative
    } 
    else // Checking if the number is zero
    {
        printf("The number is zero.\n");// Printing a message indicating that the number is zero
    }

    return 0;// Returning 0 to indicate successful execution of the program
}