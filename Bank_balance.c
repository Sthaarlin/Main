/*Start with balance =500;, read deposit and withdraw, apply balance +=deposit; and balance -=withdraw; and print balance*/
#include <stdio.h>

int main()
{
    int balance = 500;
    int deposit, withdraw;
    printf("Enter  deposit :");
    scanf("%d", &deposit);

    printf("Enter the withraw:");
    scanf("%d", &withdraw);

    balance += deposit;
    balance -= withdraw;
    printf("The balance is :%d\n", balance);

    return 0;
}