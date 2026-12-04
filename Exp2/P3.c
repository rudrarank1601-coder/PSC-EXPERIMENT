// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int total, hour, min, sec;

    // Get total seconds from user
    printf("Enter time in seconds: ");
    scanf("%d", &total);

    // Calculate hours, minutes, and seconds
    hour = total / 3600;
    min = (total % 3600) / 60;
    sec = total % 60;

    // Print formatted time
    printf("Time = %d:%d:%d", hour, min, sec);

    return 0;
}
