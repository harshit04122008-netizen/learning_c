#include <stdio.h> //initializing the header file for input and output functions

void main()//main function where the execution of the program begins
{
    int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};// Initializing a 2D array with 2 rows and 3 columns and assigning values to it
    for(int i = 0; i < 2; i++)// Looping through each row of the 2D array
    {
        for(int j = 0; j < 3; j++)// Looping through each column of the current row of the 2D array
        {
            printf("%d \n", arr[i][j]);// Printing the value of the current element in the 2D array to the console
        }
    }
}