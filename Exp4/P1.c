// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int i, j;

    // Pattern 1: Left-aligned star triangle
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    printf("\n");

    // Pattern 2: Left-aligned number triangle
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("%d", j);
        printf("\
