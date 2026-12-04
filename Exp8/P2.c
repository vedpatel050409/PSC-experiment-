/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int sum(int n)
{
    if (n == 0)
        return 0;
    else
        return (n % 10) + sum(n / 10);
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    result = sum(n);

    printf("Sum of digits = %d", result);

    return 0;
}
