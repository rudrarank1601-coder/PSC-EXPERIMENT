// Rudra rank
// it 117

#include <stdio.h>

// Function to find the maximum element and return its pointer
int* maximum(int a[], int n)
{
    int i, max = 0;

    // Find index of the maximum element
    for(i = 1; i < n; i++)
    {
        if(a[i] > a[max])
        {
            max = i;
        }
    }

    // Return address of the maximum element
    return &a[max];
}

int main()
{
    int a[100], n, i;
    int *p;

    // Get number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Call maximum function and store returned pointer
    p = maximum(a, n);

    // Print maximum value using pointer dereferencing
    printf("\nMaximum number = %d", *p);

    return 0;
}
