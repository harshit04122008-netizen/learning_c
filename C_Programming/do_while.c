#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int num = 5;// Variable to store an integer value
    do // Starting a do-while loop that will execute the block of code at least once
    {
        printf("%d\n", num);// Printing the current value of 'num' to the console
        num++;// Incrementing the value of 'num' by 1
    } while (num <= 10);// The loop will continue to execute as long as 'num' is less than or equal to 10
    return 0;// Returning 0 to indicate successful execution of the program
}