/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/

#include <stdio.h>

union book
{
    long long isbn;
    char title[30];
    float price;
};

int main()
{
    union book b; 

    printf("Enter ISBN no: ");
    scanf("%lld", &b.isbn);
    printf("ISBN no: %lld\n", b.isbn);

    printf("\nEnter title: ");
    scanf("%s", b.title);
    printf("Title: %s\n", b.title);

    printf("\nEnter price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    printf("\nSize of union = %zu bytes\n", sizeof(b));

    return 0;
}
