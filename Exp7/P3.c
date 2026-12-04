#include <stdio.h>

float calculate()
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

    return amount;
}

int main()
{
    float total;

    total = calculate();

    printf("Total Amount = %.2f", total);

    return 0;
}
