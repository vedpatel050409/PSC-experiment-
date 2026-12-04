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

    /* All members share the same memory, so only the member
       written last holds a valid value. Hence each member is
       read and displayed one at a time. */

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
