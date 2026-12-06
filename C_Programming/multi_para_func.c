#include <stdio.h>

void greet(char name[], int age) {
    printf("Hello, %s! You are %d years old.\n", name, age);
}

int main()
{
    greet("Ramya",17);
    greet ("Harshit",18);
    greet("vishnu",18);
    greet("monish",18);
    greet("jenilta",17);
    greet("sugirtha",17);
    return 0;
}