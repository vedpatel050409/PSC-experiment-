/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    int c;

    fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("Cannot open file for writing\n");
        return 1;
    }

    printf("Enter text (press Ctrl+D on a new line to stop):\n");
    while ((c = getchar()) != EOF)
        putc(c, fp);

    fclose(fp);

    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("Cannot open file for reading\n");
        return 1;
    }

    printf("\nContent of the file:\n");
    while ((c = getc(fp)) != EOF)
        putchar(c);

    fclose(fp);

    return 0;
}
