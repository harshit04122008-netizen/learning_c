#include <stdio.h>//initializing the header file for input and output functions

int main()//main function where the execution of the program begins
{
    int num = 5;// Variable to store an integer value
    if (!(num == 5))// Checking if the value of 'num' is not equal to 5 using the NOT operator (!)
    {
        printf("num is not equal to 5.\n");// Printing a message to the console indicating that 'num' is not equal to 5
    } 
    else // If the value of 'num' is equal to 5
    {
        printf("num is equal to 5.\n");// Printing a message to the console indicating that 'num' is equal to 5
    }   
    return 0;// Returning 0 to indicate successful execution of the program
}