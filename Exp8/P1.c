#include <stdio.h>

int power(int x, int y)
{
    int ans;

    if(y == 0)
        return 1;
    else
    {
        ans = x * power(x, y - 1);
        return ans;
    }
}

int main()
{
    int x, y, result;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter power: ");
    scanf("%d", &y);

    result = power(x, y);

    printf("Answer = %d", result);

    return 0;
}
