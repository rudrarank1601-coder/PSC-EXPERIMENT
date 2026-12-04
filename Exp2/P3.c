#include <stdio.h>

int main()
{
    int total, hour, min, sec;

    printf("Enter time in seconds: ");
    scanf("%d", &total);

    hour = total / 3600;
    min = (total % 3600) / 60;
    sec = total % 60;

    printf("Time = %d:%d:%d", hour, min, sec);

    return 0;
}
