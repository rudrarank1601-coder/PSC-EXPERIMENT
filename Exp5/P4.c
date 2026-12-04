// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int min, max, minpos, maxpos, temp;

    // Get number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Initialize min, max, and their positions
    min = a[0];
    max = a[0];
    minpos = 0;
    maxpos = 0;

    // Find min, max, and their indices
    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minpos = i;
        }

        if(a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
    }

    // Swap minimum and maximum elements
    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[max
