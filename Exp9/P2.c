/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

#define N 5

struct product
{
    int id;
    char name[20];
    float price;
};

void search(struct product p[], int n, int id)
{
    int i, found = 0;

    for (i = 0; i < n; i++)
    {
        if (p[i].id == id)
        {
            printf("Name: %s\nPrice: %.2f\n", p[i].name, p[i].price);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Product not found\n");
}

int main()
{
    struct product p[N];
    int i, id;

    for (i = 0; i < N; i++)
    {
        printf("Enter id, name and price of product %d: ", i + 1);
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("\nEnter product id to search: ");
    scanf("%d", &id);
    search(p, N, id);

    return 0;
}
