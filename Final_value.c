/*Read an integer n,apply n +=10, n *=2, and n -=5, and print the final value*/
#include <stdio.h>

int main()
{
    int n;
    printf("Enter the integer:");
    scanf("%d", &n);
    n += 10;
    n *= 2;
    n -= 5;
    printf("The final value is:%d\n", n);

    return 0;
}