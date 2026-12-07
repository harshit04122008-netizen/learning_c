#include <stdio.h>  //initializing the header file for input and output functions

int print_array(int arr[], int size) // Function to print the elements of an array
{
    for(int i = 0; i < size; i++) // Looping through the array elements
    {
        printf("%d ", arr[i]); // Printing each element of the array to the console
    }
    printf("\n"); // Printing a new line after printing all the elements of the array
    return 0; // Returning 0 to indicate successful execution of the function
}