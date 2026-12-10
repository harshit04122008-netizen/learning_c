#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int num = 1;// Initializing a variable 'num' with the value 1
    while (num <= 5) // Looping while 'num' is less than or equal to 5
    {
        printf("%d\n", num);// Printing the current value of 'num' to the console
        num++;// Incrementing 'num' by 1 in each iteration of the loop
    }
    return 0;// Returning 0 to indicate successful execution of the program
}