#include <stdio.h> //initializing the header file for input and output functions

void greeting(char name[]) // Function to print a greeting message with the provided name
{
    printf("Hello, %s!\n", name); // Printing a greeting message to the console that includes the name using the format specifier %s for string
}

int main() //main function where the execution of the program begins
{
    char name[50]; // Variable to store a string (character array) with a maximum length of 50 characters
    printf("Enter your name: "); // Prompting the user to enter their name
    scanf("%s", name); // Reading the input name from the user and storing it in the 'name' variable
    greeting(name); // Calling the greeting function and passing the input name as an argument to print the greeting message
    return 0;// Returning 0 to indicate successful execution of the program
}