/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

int main()
{
    int a[10][10], n, i, j, symmetric = 1;
    int *p = &a[0][0];

    printf("Enter order of the square matrix (n <= 10): ");
    scanf("%d", &n);

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", (p + i * 10 + j));

    /* compare matrix with its transpose: a[i][j] == a[j][i] */
    for (i = 0; i < n && symmetric; i++)
        for (j = 0; j < n; j++)
            if (*(p + i * 10 + j) != *(p + j * 10 + i))
            {
                symmetric = 0;
                break;
            }

    if (symmetric)
        printf("The matrix is symmetric\n");
    else
        printf("The matrix is not symmetric\n");

    return 0;
}
