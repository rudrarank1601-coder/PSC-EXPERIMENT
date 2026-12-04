#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    float avg;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    avg = (float)sum / n;

    printf("Sum = %d", sum);
    printf("\nAverage = %.2f", avg);

    return 0;
}
