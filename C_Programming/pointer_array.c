#include <stdio.h>

int main()
{
    int x[] = {1, 2, 3, 4, 5};
    int* ptr = x; // Pointer to the first element of the array
    for (int i = 0; i < 5; i++) {
        printf("%d \n", *(ptr + i)); // Accessing array elements using pointer arithmetic
    }
    return 0;
}