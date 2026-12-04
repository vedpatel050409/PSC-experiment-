/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

float addition(float a, float b)
{
    return a + b;
}

float subtraction(float a, float b)
{
    return a - b;
}

float multiplication(float a, float b)
{
    return a * b;
}

float division(float a, float b)
{
    return a / b;
}

int main()
{
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Addition = %.2f\n", addition(a, b));

    printf("Subtraction = %.2f\n", subtraction(a, b));

    printf("Multiplication = %.2f\n", multiplication(a, b));

    if (b != 0)
        printf("Division = %.2f\n", division(a, b));
    else
        printf("Division is not possible");

    return 0;
}
