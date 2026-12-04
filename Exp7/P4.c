// Rudra rank
// it 117

#include <stdio.h>

// Function for addition
void addition(float a, float b)
{
    printf("Addition = %.2f\n", a + b);
}

// Function for subtraction
void subtraction(float a, float b)
{
    printf("Subtraction = %.2f\n", a - b);
}

// Function for multiplication
void multiplication(float a, float b)
{
    printf("Multiplication = %.2f\n", a * b);
}

// Function for division
void division(float a, float b)
{
    if(b != 0)
        printf("Division = %.2f\n", a / b);
    else
        printf("Division is not possible");
}

int main()
{
