/*Read an integer and check if it is divisible by both 5 and 11*/
#include <stdio.h>

int main()
{
    int n;
    printf("Enter the integer:");
    scanf("%d", &n);

    if (n % 5 ==0 && n % 11 ==0)
    {
        printf("It is divisible by both 5 and 11", n);
        /* code */
    }
    else
    {
        printf("It is not divisible by both 5 and 11", n);
    }

    return 0;
}