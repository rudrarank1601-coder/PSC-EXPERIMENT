#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i = 0, flag = 0;

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    while(a[i] != '\0' || b[i] != '\0')
    {
        if(a[i] != b[i])
        {
            flag = 1;
            break;
        }
        i++;
    }

    if(flag == 0)
        printf("Given strings are same");
    else
        printf("Given strings are not same");

    return 0;
}
