/* Program 52: 3x3 matrix maximum and minimum */

#include <stdio.h>

int main()
{
    int a[3][3], i, j, mn = 2147483647, mx = -2147483647;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] < mn)
            {
                mn = a[i][j];
            }

            if (a[i][j] > mx)
            {
                mx = a[i][j];
            }
        }
    }

    printf("Max=%d Min=%d\n", mx, mn);

    return 0;
}
