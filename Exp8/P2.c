// Rudra rank
// it 117

#include <stdio.h>

// Recursive function to calculate sum of digits
int sum(int n)
{
    int ans;

    // Base case
    if(n == 0)
        return 0;
    else
    {
        // Add last digit to recursive sum of remaining digits
        ans = (n % 10) + sum(n / 10);
        return ans;
    }
}

int main()
{
    int n, result;

    // Get number from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Call sum function
    result = sum(n);

    // Print result
    printf("Sum of digits = %d", result);

    return 0;
}
