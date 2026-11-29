/*Read three integers a,b,c and shift their values so a gets b,b gets c,and c gets a */
#include <stdio.h>

int main()
{
    int a, b, c, temp;
    printf("Enter the three integers:");
    scanf("%d %d %d", &a, &b, &c);

    temp = a;
    a = b;
    b = c;
    c = temp;
    printf("The values is :a=%d, b=%d, c=%d\n ", a, b, c);

    return 0;
}