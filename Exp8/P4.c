/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>
#include <string.h>

void copyLastThree(char str1[], char str2[])
{
    int len1, len2, i, start;

    len1 = strlen(str1);
    len2 = strlen(str2);

    if (len2 >= 3)
        start = len2 - 3;
    else
        start = 0;

    for (i = start; i < len2; i++)
    {
        str1[len1] = str2[i];
        len1++;
    }

    str1[len1] = '\0';
}

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%49s", str1);

    printf("Enter second string: ");
    scanf("%49s", str2);

    copyLastThree(str1, str2);

    printf("Final string = %s", str1);

    return 0;
}
