// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int a[100], n, i, pos;

    // Get number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Get index to delete
    printf("Enter index to delete: ");
    scanf("%d", &pos);

    // Shift elements to the left
    for(i = pos; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    // Decrease array size
    n--;

    // Print updated array
    printf("Array after deletion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
