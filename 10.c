/*Read an integer and print it is divisible by both 2 and 3, only 2, only 3, or neither */
#include <stdio.h>

int main()
{
    int num;
    printf("Enter the integer:");
    scanf("%d", &num);

    if (num % 2 == 0 && num % 3 == 0)
    {
        printf("It is divisible by both 2 and 3");
        /* code */
    }
    else if (num % 2 == 0)
    {
        printf("It is only divisible by 2");
        /* code */
    }
    else if (num % 3 == 0)
    {
        printf("It is only divisible by 3");
        /* code */
    }
    else
    {
        printf("Neither");
    }

    return 0;
}