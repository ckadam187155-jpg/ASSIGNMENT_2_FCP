/* Program 53: Sum of each matrix row */

#include <stdio.h>

int main()
{
    int a[3][3], i, j, s;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        s = 0;

        for (j = 0; j < 3; j++)
        {
            s += a[i][j];
        }

        printf("Row %d sum=%d\n", i + 1, s);
    }

    return 0;
}
