// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    float f, c;

    // Get Fahrenheit input
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);

    // Convert to Celsius
    c = (f - 32) / 1.8;

    // Print result
    printf("Temperature in Celsius = %.2f", c);

    return 0;
}
