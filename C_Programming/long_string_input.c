#include <stdio.h> //initializing the header file for input and output functions

void main() //main function where the execution of the program begins
{
    char name[50]; // Variable to store a string input from the user
    fgets(name, sizeof(name), stdin); // Reading a line of text from the standard input (stdin) and storing it in the 'name' variable.
    printf("%s", name); // Printing the string entered by the user to the console using the format specifier %s for strings
}