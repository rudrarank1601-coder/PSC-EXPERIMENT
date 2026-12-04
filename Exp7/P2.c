// Rudra rank
// it 117

#include <stdio.h>

// Function to calculate compound amount
void calculate()
{
    float p, r, amount;
    int n, i;

    // Get principal, rate, and period from user
    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    // Initialize amount with principal
    amount = p;

    // Calculate compound amount for n periods
    for(i = 1; i <= n; i++)
    {
        amount = amount * (1 + r);
    }

    // Print final amount
    printf("Total Amount = %.2f", amount);
}

int main()
{
    // Call the calculate function
    calculate();

    return 0;
}
