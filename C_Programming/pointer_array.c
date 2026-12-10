#include <stdio.h> //initializing the header file for input and output functions

int main()//main function where the execution of the program begins
{
    int x[] = {1, 2, 3, 4, 5};// Initializing an array of integers with 5 elements
    int* ptr = x; // Pointer to the first element of the array
    for (int i = 0; i < 5; i++) // Looping through the array elements using a for loop
    {
        printf("%d \n", *(ptr + i)); // Accessing array elements using pointer arithmetic
    }
    return 0;// Returning 0 to indicate successful execution of the program
}