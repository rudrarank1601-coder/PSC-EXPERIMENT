// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int n;

    // Get number from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Check if zero, positive, or negative
    if(n == 0)
    {
        printf("Number is Zero");
    }
    else if(n > 0)
    {
        printf("Number is Positive");
    }
    else
    {
        printf("Number is Negative");
    }

    return 0;
}
