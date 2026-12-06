#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    int* ptr_a = &a;
    int* ptr_b = &b;

    printf("Value of a: %d\n", *ptr_a);
    printf("Value of b: %d\n", *ptr_b);

    return 0;
}