#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    for(int x=3;x<10;x++) // Starting a for loop that will iterate from 3 to 9
    {
        if(x == 5) // Checking if the current value of 'x' is equal to 5
        {
            continue; // Skipping the rest of the loop body and moving to the next iteration if 'x' is equal to 5
        }
        if(x == 7) // Checking if the current value of 'x' is equal to 7
        {
            break;// Exiting the loop entirely if 'x' is equal to 7
        }
        printf("%d \n", x);// Printing the current value of 'x' to the console in each iteration of the loop, except when 'x' is 5 or 7
    }
    return 0;// Returning 0 to indicate successful execution of the program
}