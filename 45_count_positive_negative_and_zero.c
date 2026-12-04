/* Program 45: Count positive negative and zero */

#include <stdio.h>

int main()
{
    int a[10], i, p = 0, n = 0, z = 0;

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] > 0)
        {
            p++;
        }
        else if (a[i] < 0)
        {
            n++;
        }
        else
        {
            z++;
        }
    }

    printf("Positive=%d Negative=%d Zero=%d\n", p, n, z);

    return 0;
}
