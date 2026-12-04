/* Program 59: Count occurrence of element */

#include <stdio.h>

int main()
{
    int a[100], n, x, i, c = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &x);

    for (i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            c++;
        }
    }

    printf("Occurrences=%d\n", c);

    return 0;
}
