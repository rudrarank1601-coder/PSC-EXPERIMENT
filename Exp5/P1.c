// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    float avg;

    // Get count of numbers from user
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    // Read numbers into array and calculate sum
    for(i = 0; i < n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    // Calculate average
    avg = (float)sum / n;

    // Print results
    printf("Sum = %d", sum);
    printf("\nAverage = %.2f", avg);

    return 0;
}
