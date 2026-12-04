/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>
#include <time.h>

#define N 10

union detail
{
    char birthdate[11];   /* dd-mm-yyyy for child      */
    int  years;           /* age in years for adult    */
    char msg[11];         /* "old person" for aged     */
};

struct person
{
    char name[20];
    int age;
    union detail d;
};

int main()
{
    struct person p[N];
    int i, dd, mm, yyyy, current_year;
    time_t t = time(NULL);

    current_year = localtime(&t)->tm_year + 1900;

    for (i = 0; i < N; i++)
    {
        printf("\nEnter name of person %d: ", i + 1);
        scanf("%s", p[i].name);
        printf("Enter birth date (dd mm yyyy): ");
        scanf("%d %d %d", &dd, &mm, &yyyy);

        p[i].age = current_year - yyyy;

        if (p[i].age > 60)
            sprintf(p[i].d.msg, "old person");
        else if (p[i].age <= 18)
            sprintf(p[i].d.birthdate, "%02d-%02d-%04d", dd, mm, yyyy);
        else
            p[i].d.years = p[i].age;
    }

    printf("\n%-15s %s\n", "Name", "Information");
    printf("------------------------------\n");
    for (i = 0; i < N; i++)
    {
        printf("%-15s ", p[i].name);

        if (p[i].age > 60)
            printf("%s\n", p[i].d.msg);
        else if (p[i].age <= 18)
            printf("%s\n", p[i].d.birthdate);
        else
            printf("%d years\n", p[i].d.years);
    }

    return 0;
}
