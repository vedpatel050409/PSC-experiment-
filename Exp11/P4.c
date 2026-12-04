/*
Name     : Ved Dalsaniya
Roll No. : IT134
*/
#include <stdio.h>

/* returns address of the maximum element */
int *findmax(int *a, int n)
{
    int *max = a;
    int i;

    for (i = 1; i < n; i++)
        if (*(a + i) > *max)
            max = a + i;

    return max;
}

int main()
{
    int a[50], n, i;
    int *m;

    printf("How many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    m = findmax(a, n);

    printf("Maximum number = %d\n", *m);
    printf("Position (index) = %ld\n", (long)(m - a));

    return 0;
}
