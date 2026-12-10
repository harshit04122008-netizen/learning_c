#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int x = 2; // Initializing a variable 'x' with the value 2
    int y = 8; // Initializing a variable 'y' with the value 8
    if(x>5 && y < 3) // Checking if 'x' is greater than 5 AND 'y' is less than 3 using the AND operator (&&)
    {
        printf("A");// Printing "A" to the console if the condition is true
    } 
    else if (!(x>y || y > 10)) // Checking if NOT ('x' is greater than 'y' OR 'y' is greater than 10) using the NOT operator (!)
    {
        printf("B");// Printing "B" to the console if the condition is true
    }
return 0;// Returning 0 to indicate successful execution of the program
}

