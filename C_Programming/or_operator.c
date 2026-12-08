#include <stdio.h> //initializing the header file for input and output functions

int main()//main function where the execution of the program begins
{
    int num = 3;// Variable to store an integer value
    int position = 2;// Variable to store another integer value
    if (num == 3 || position == 2) // Checking if either 'num' is equal to 3 or 'position' is equal to 2 using the OR operator (||)
    {
        printf("Either num is 3 or position is 2.\n");// Printing a message to the console indicating that either 'num' is 3 or 'position' is 2
    } 
    else // If neither 'num' is equal to 3 nor 'position' is equal to 2
    {
        printf("Neither num is 3 nor position is 2.\n");// Printing a message to the console indicating that neither 'num' is 3 nor 'position' is 2
    }
    return 0;// Returning 0 to indicate successful execution of the program
}