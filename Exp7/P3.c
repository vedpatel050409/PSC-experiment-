/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

float calculateAmount(float p, float r, int n)
{
    int i;
    float amount = p;

    for (i = 1; i <= n; i++)
    {
        amount = amount * (1 + r);
    }

    return amount;
}

int main()
{
    float p, r, total;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (in decimal): ");
    scanf("%f", &r);

    printf("Enter Number of Periods: ");
    scanf("%d", &n);

    total = calculateAmount(p, r, n);

    printf("Total Amount = %.2f", total);

    return 0;
}
