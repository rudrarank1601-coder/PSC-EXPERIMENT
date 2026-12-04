// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int n, i, a = 0, b = 1, c;

    // Get number of terms from user
    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Print Fibonacci series
    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);

        // Calculate next term
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
