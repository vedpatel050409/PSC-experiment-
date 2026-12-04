/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

struct student
{
    char name[20];
    int id;
    float percentage;
};

int main()
{
    struct student s[50];
    struct student *p, *max;
    int n, i;

    printf("How many students: ");
    scanf("%d", &n);

    p = s;
    for (i = 0; i < n; i++, p++)
    {
        printf("\nEnter name, id and percentage of student %d: ", i + 1);
        scanf("%s %d %f", p->name, &p->id, &p->percentage);
    }

    max = s;
    for (p = s; p < s + n; p++)
        if (p->percentage > max->percentage)
            max = p;

    printf("\nStudent with the highest percentage:\n");
    printf("Name: %s\nID: %d\nPercentage: %.2f\n", max->name, max->id, max->percentage);

    return 0;
}
