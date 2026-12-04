// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j;
    int *p1, *p2, *p3;

    // Initialize pointers to the base addresses of the matrices
    p1 = &a[0][0];
    p2 = &b[0][0];
    p3 = &c[0][0];

    // Read first 3x3 matrix using pointer arithmetic
    printf("Enter first matrix:\
