/*Read marks(0-100) and print Distinction($\ge 80$), First Division($\ge 60$), Pass($\ge40$) , or Fail($<40$)  */
#include <stdio.h>

int main()
{
    int marks;
    printf("Enter the marks:");
    scanf("%d", &marks);
    if (marks >= 80)
    {
        printf(" Distinction");
        /* code */
    }
    else if (marks >= 60)
    {
        printf(" First Division");
    }
    else if (marks >= 40)
    {
        printf(" Pass");
    }
    else
    {
        printf(" Fail");
    }

    return 0;
}