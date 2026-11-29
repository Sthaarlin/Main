/*Read an integer and print whether it is Positive,Negative & Zero*/
#include <stdio.h>

int main()
{
    int a;
    printf("Enter the integer:");
    scanf("%d", &a);
    if (a > 0)
    {
        printf("The integer is positive %d\n  ", a);
        /* code */
    }
    else if (a < 0)
    {
        printf("The integer is negative %d\n ", a);
    }
    else
    {
        printf("The integer is zero %d\n ");
    }

    return 0;
}