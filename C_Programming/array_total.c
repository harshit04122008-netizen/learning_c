#include <stdio.h>   //initializing the header file for input and output functions

int main() 
{
    int arr[5] = {1, 2, 3, 4, 5}; // Initializing an array of integers with 5 elements
    int sum = 0;    // Variable to store the sum of the array elements
    for(int i = 0; i < 5; i++) // Looping through the array elements
    {
        sum += arr[i];   // Adding each element of the array to the sum
    }
    printf("Sum: %d\n", sum);   // Printing the total sum of the array elements to the console
    return 0; // Returning 0 to indicate successful execution of the program
}