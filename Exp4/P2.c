// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int n, i, fact = 1;

    // Get number from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Calculate factorial
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    // Print result
    printf("Factorial = %d", fact);

    return 0;
}
