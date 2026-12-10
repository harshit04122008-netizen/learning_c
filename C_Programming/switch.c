#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int postion = 2; // Variable to store an integer value representing a position
    switch (postion)//  switch statement to check the value of 'position' and execute corresponding case
    {
        case 1://will check if postion is equal to 1
            printf("First position\n");// Printing a message to the console indicating that the position is first
            break;// Exiting the switch statement after executing the case
        case 2://will check if postion is equal to 2
            printf("Second position\n");// Printing a message to the console indicating that the position is second
            break;// Exiting the switch statement after executing the case
        case 3://will check if postion is equal to 3
            printf("Third position\n");// Printing a message to the console indicating that the position is third
            break;// Exiting the switch statement after executing the case
        default://this case will be executed if none of the above cases match
            printf("Invalid position\n");// Printing a message to the console indicating that the position is invalid
    }
    return 0;// Returning 0 to indicate successful execution of the program
}