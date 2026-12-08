#include <stdio.h>//initializing the header file for input and output functions

void greet(char name[], int age) // Function to greet a person with their name and age
{
    printf("Hello, %s! You are %d years old.\n", name, age);// Printing a greeting message to the console using format specifiers %s for strings and %d for integers
}

int main()//main function where the execution of the program begins
{
    greet("Ramya",17);// Calling the greet function with the name "Ramya" and age 17
    greet ("Harshit",18);// Calling the greet function with the name "Harshit" and age 18
    greet("vishnu",18);// Calling the greet function with the name "vishnu" and age 18
    greet("monish",18);// Calling the greet function with the name "monish" and age 18
    greet("jenilta",17);// Calling the greet function with the name "jenilta" and age 17
    greet("sugirtha",17);// Calling the greet function with the name "sugirtha" and age 17
    greet("Surpriya",17);// Calling the greet function with the name "Surpriya" and age 17
    return 0;// Returning 0 to indicate successful execution of the program
}