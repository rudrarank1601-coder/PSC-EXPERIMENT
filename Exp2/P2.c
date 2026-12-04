#include <stdio.h>

int main()
{
    int days, years, months, rem;

    printf("Enter total days: ");
    scanf("%d", &days);

    years = days / 360;
    rem = days % 360;

    months = rem / 30;
    rem = rem % 30;

    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d", rem);

    return 0;
}
