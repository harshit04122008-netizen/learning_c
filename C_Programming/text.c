#include <stdio.h>

int main()
{   int x = 2;
    int y = 8;
    if(x>5 && y < 3) 
    {
        printf("A");
    } 
    else if (!(x>y || y > 10)) 
    {
        printf("B");
    }
return 0;
}

