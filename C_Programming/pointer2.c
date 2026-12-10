#include <stdio.h> //initializing the header file for input and output functions

void div(int* a, int* b, int br)  //<function to divide two integers by a common factor>
{
    *a /= br;// Dividing the value pointed to by 'a' by 'br' and updating the value at that address
    *b /= br;// Dividing the value pointed to by 'b' by 'br' and updating the value at that address
}

int main() //main function where the execution of the program begins
{
    int a = 20; // Variable to store an integer value
    int b = 40; // Variable to store another integer value
    int br = 5; // Variable to store the common factor by which 'a' and 'b' will be divided

    printf("Before division: a = %d, b = %d\n", a, b); // Printing the values of 'a' and 'b' before division
    div(&a, &b, br); // Calling the 'div' function and passing the addresses of 'a' and 'b' along with the common factor 'br'
    printf("After division: a = %d, b = %d\n", a, b); // Printing the values of 'a' and 'b' after division

    return 0; // Returning 0 to indicate successful execution of the program
}