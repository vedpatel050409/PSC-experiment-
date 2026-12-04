/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int power(int x, int y)
{
    if (y == 0)
        return 1;
    else
        return x * power(x, y - 1);
}

int main()
{
    int x, y, result;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter exponent: ");
    scanf("%d", &y);

    if (y < 0)
    {
        printf("Negative exponent is not supported.");
    }
    else
    {
        result = power(x, y);
        printf("Answer = %d", result);
    }

    return 0;
}
