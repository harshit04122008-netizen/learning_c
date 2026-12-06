#include <stdio.h>

void greeting(char name[]) {
    printf("Hello, %s!\n", name);
}

int main() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    greeting(name);
    return 0;
}