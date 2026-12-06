#include <stdio.h>

void div(int* a, int* b, int br) {
    *a /= br;
    *b /= br;
}

int main() {
    int a = 20;
    int b = 40;
    int br = 5;

    printf("Before division: a = %d, b = %d\n", a, b);
    div(&a, &b, br);
    printf("After division: a = %d, b = %d\n", a, b);

    return 0;
}