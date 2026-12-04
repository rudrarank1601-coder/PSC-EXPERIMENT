// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int n, i, count = 0;

    // Get number from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Count total divisors of the number
    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
        {
            count++;
        }
    }

    // Check if prime (exactly 2 divisors)
    if(count == 2)
        printf("Number is Prime");
    else
        printf("Number is Not Prime");

    return 0;
}
