#include <stdio.h>

int main()
{
    int a[10][10];
    int i, j, n, flag = 1;
    int *p;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    p = &a[0][0];

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", (p + i*n + j));
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(p + i*n + j) != *(p + j*n + i))
            {
                flag = 0;
                break;
            }
        }
    }

    if(flag == 1)
        printf("Matrix is Symmetric");
    else
        printf("Matrix is Not Symmetric");

    return 0;
}
