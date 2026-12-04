// Rudra rank
// it 117

#include <stdio.h>

// Recursive function to calculate x raised to the power y
int power(int x, int y)
{
    int ans;

    // Base case
    if(y == 0)
        return 1;
    else
    {
        // Recursive call
        ans = x * power(x, y - 1);
        return ans;
    }
}

int main()
{
    int x, y, result;

    // Get base and power from user
    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter power: ");
    scanf("%d", &y);

    // Call power function
    result = power(x, y);

    // Print result
    printf("Answer = %d", result);

    return 0;
}
