#include <stdio.h> //initializing the header file for input and output functions

int main() //main function where the execution of the program begins
{
    int age = 24; // Variable to store the age of the user
    if (age >= 18 && age <= 65) // Checking if the age is between 18 and 65 (inclusive) to determine if the user is an adult
    {
        printf("You are an adult.\n");// Printing a message to the console indicating that the user is an adult
    } 
    else if (age < 18) // Checking if the age is less than 18 to determine if the user is a minor
    {
        printf("You are a minor.\n");// Printing a message to the console indicating that the user is a minor
    } 
    else // Checking if the age is greater than 65 to determine if the user is a senior citizen
    {
        printf("You are a senior citizen.\n");// Printing a message to the console indicating that the user is a senior citizen
    }
    return 0;// Returning 0 to indicate successful execution of the program
}