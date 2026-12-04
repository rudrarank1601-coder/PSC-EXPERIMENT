#include <stdio.h>

int main()
{
    char str[100], pat[50];
    int i, j, flag = 0;

    printf("Enter main string: ");
    scanf("%s", str);

    printf("Enter pattern: ");
    scanf("%s", pat);

    for(i = 0; str[i] != '\0'; i++)
    {
        j = 0;

        while(pat[j] != '\0' && str[i + j] == pat[j])
        {
            j++;
        }

        if(pat[j] == '\0')
        {
            flag = 1;
            printf("Pattern found at index %d", i);
            break;
        }
    }

    if(flag == 0)
        printf("Pattern not found");

    return 0;
}
