/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

void calculateAmount(float p, float r, int n)
{
    int i;
    float amount = p;

    for (i = 1; i <= n; i++)
    {
        amount = amount * (1 + r);
    }

    printf("Total Amount = %.2f", amount);
}

int main()
{
    float p, r;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (in decimal): ");
    scanf("%f", &r);

    printf("Enter Number of Periods: ");
    scanf("%d", &n);

    calculateAmount(p, r, n);

    return 0;
}
