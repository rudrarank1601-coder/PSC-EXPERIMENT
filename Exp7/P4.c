#include <stdio.h>

void addition(float a, float b)
{
    printf("Addition = %.2f\n", a + b);
}

void subtraction(float a, float b)
{
    printf("Subtraction = %.2f\n", a - b);
}

void multiplication(float a, float b)
{
    printf("Multiplication = %.2f\n", a * b);
}

void division(float a, float b)
{
    if(b != 0)
        printf("Division = %.2f\n", a / b);
    else
        printf("Division is not possible");
}

int main()
{
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    addition(a, b);
    subtraction(a, b);
    multiplication(a, b);
    division(a, b);

    return 0;
}
