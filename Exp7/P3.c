// Rudra rank
// it 117

#include <stdio.h>

// Function to calculate and return compound amount
float calculate()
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

    // Return calculated amount
    return amount;
}

int main()
{
    float total;

    // Call calculate function and store result
    total = calculate();

    // Print final amount
    printf("Total Amount = %.2f", total);

    return 0;
}
