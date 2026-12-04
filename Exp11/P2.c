/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

/* appends string t at the end of string s */
void mystrcat(char *s, char *t)
{
    while (*s != '\0')      /* move to end of s */
        s++;

    while (*t != '\0')      /* copy t */
    {
        *s = *t;
        s++;
        t++;
    }
    *s = '\0';
}

int main()
{
    char s[100], t[50];

    printf("Enter first string : ");
    scanf("%49s", s);
    printf("Enter second string: ");
    scanf("%49s", t);

    mystrcat(s, t);

    printf("After concatenation: %s\n", s);

    return 0;
}
