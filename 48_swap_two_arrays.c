/* Program 48: Swap two arrays */

#include <stdio.h>

int main()
{
    int a[10], b[10], t, i;

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < 10; i++)
    {
        t = a[i];
        a[i] = b[i];
        b[i] = t;
    }

    printf("A: ");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nB: ");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}
