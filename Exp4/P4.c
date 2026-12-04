/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int main()
{
    int ch;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (Press Ctrl+D to stop):\n");

    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
        {
            blanks++;
        }
        else if(ch == '\t')
        {
            tabs++;
        }
        else if(ch == '\n')
        {
            newlines++;
        }
    }

    printf("\nBlanks = %d", blanks);
    printf("\nTabs = %d", tabs);
    printf("\nNewlines = %d", newlines);

    return 0;
}
