// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int days, years, months, rem;

    // Get total days from user
    printf("Enter total days: ");
    scanf("%d", &days);

    // Calculate years and remaining days
    years = days / 360;
    rem = days % 360;

    // Calculate months and remaining days
    months = rem / 30;
    rem = rem % 30;

    // Print results
    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d", rem);

    return 0;
}
}
