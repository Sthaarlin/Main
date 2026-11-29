/*Read a 4-digit (eg:2026) and print its last two digits*/
#include <stdio.h>

int main()
{
    int num;
    printf("Enter a 4-digit:");
    scanf("%d", &num);

    num = num % 100;

    printf("The last two digits is :%02d\n", num);

    return 0;
}