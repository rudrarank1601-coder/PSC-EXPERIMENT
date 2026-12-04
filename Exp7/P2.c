#include <stdio.h>

void calculate()
{
    float p, r, amount;
    int n, i;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    amount = p;

    for(i = 1; i <= n; i++)
    {
        amount = amount * (1 + r);
    }

    printf("Total Amount = %.2f", amount);
}

int main()
{
    calculate();

    return 0;
}
