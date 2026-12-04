/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, flag = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Given string is Palindrome");
    else
        printf("Given string is not Palindrome");

    return 0;
}
