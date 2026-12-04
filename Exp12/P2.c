/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num, sum = 0, count = 0;

    fp = fopen("numbers.txt", "w");
    if (fp == NULL)
    {
        printf("Cannot open file for writing\n");
        return 1;
    }

    printf("How many integers: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);

    fp = fopen("numbers.txt", "r");
    if (fp == NULL)
    {
        printf("Cannot open file for reading\n");
        return 1;
    }

    printf("\nNumbers read from file: ");
    while (fscanf(fp, "%d", &num) == 1)
    {
        printf("%d ", num);
        sum += num;
        count++;
    }
    fclose(fp);

    if (count > 0)
        printf("\nSum = %d\nAverage = %.2f\n", sum, (float)sum / count);
    else
        printf("\nNo numbers in file\n");

    return 0;
}
