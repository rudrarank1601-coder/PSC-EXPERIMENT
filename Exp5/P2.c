// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j, k;

    // Read first 3x3 matrix
    printf("Enter first matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Read second 3x3 matrix
    printf("Enter second matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &b[i][j
