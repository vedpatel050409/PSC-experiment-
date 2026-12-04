/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>
#include <string.h>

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

void sortByName(struct product p[], int n)
{
    int i, j;
    struct product temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(p[j].name, p[j + 1].name) > 0)
            {
                temp = p[j];        /* swap whole structure */
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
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

    sortByName(p, N);

    printf("\nProducts sorted by name:\n");
    printf("%-5s %-20s %-10s\n", "ID", "Name", "Price");
    for (i = 0; i < N; i++)
        printf("%-5d %-20s %-10.2f\n", p[i].id, p[i].name, p[i].price);

    return 0;
}
