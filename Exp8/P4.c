#include <stdio.h>
#include <string.h>

void copy(char a[], char b[])
{
    int i, j, len;

    len = strlen(b);

    i = strlen(a);

    for(j = len - 3; j < len; j++)
    {
        a[i] = b[j];
        i++;
    }

    a[i] = '\0';
}

int main()
{
    char a[100], b[100];

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    copy(a, b);

    printf("Final string = %s", a);

    return 0;
}
