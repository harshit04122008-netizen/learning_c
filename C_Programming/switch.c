#include <stdio.h>

int main()
{
    int postion = 2;
    switch (postion)
    {
        case 1:
            printf("First position\n");
            break;
        case 2:
            printf("Second position\n");
            break;
        case 3://will check if postion is equal to 3
            printf("Third position\n");
            break;
        default://this case will be executed if none of the above cases match
            printf("Invalid position\n");
    }
    return 0;
}