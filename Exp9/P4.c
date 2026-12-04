/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

struct item
{
    char name[20];
    float price;
    int quantity;
};

/* structure is passed by value (a copy); updated copy is returned */
struct item update(struct item it, float new_price, int new_qty)
{
    it.price = new_price;
    it.quantity = new_qty;
    return it;
}

int main()
{
    struct item it;
    float p;
    int q;

    printf("Enter name, price and quantity of item: ");
    scanf("%s %f %d", it.name, &it.price, &it.quantity);

    printf("\nEnter new price and new quantity: ");
    scanf("%f %d", &p, &q);

    it = update(it, p, q);

    printf("\nUpdated item details:\n");
    printf("Name: %s\nPrice: %.2f\nQuantity: %d\n", it.name, it.price, it.quantity);

    return 0;
}
