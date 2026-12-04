/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

#define N 10

struct student
{
    int id;
    char name[20];
    int m1, m2, m3;
    int total;
};

int main()
{
    struct student s[N];
    int i, max = 0;

    for (i = 0; i < N; i++)
    {
        printf("\nEnter id, name and marks of 3 subjects for student %d: ", i + 1);
        scanf("%d %s %d %d %d", &s[i].id, s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if (s[i].total > s[max].total)
            max = i;
    }

    printf("\n%-5s %-15s %-5s %-5s %-5s %-6s\n", "ID", "Name", "M1", "M2", "M3", "Total");
    printf("------------------------------------------------\n");
    for (i = 0; i < N; i++)
        printf("%-5d %-15s %-5d %-5d %-5d %-6d\n",
               s[i].id, s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);

    printf("\nStudent with the highest total:\n");
    printf("ID: %d\nName: %s\nMarks: %d %d %d\nTotal: %d\n",
           s[max].id, s[max].name, s[max].m1, s[max].m2, s[max].m3, s[max].total);

    return 0;
}
