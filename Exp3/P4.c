/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int main()
{
    float a, b;
    char op;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%f", &b);

    switch(op)
    {
        case '+':
            printf("Addition = %.2f", a + b);
            break;

        case '-':
            printf("Subtraction = %.2f", a - b);
            break;

        case '*':
            printf("Multiplication = %.2f", a * b);
            break;

        case '/':
            if(b != 0)
                printf("Division = %.2f", a / b);
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid Operator");
    }

    return 0;
}
