// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int a[100], n, i, pos, num;

    // Get number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Get index and new element to insert
    printf("Enter index to insert element: ");
    scanf("%d", &pos);

    printf
