/* Program 44: Count odd and even elements */

#include <stdio.h>

int main()
{
    int a[10], i, o = 0, e = 0;

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] % 2)
        {
            o++;
        }
        else
        {
            e++;
        }
    }

    printf("Odd=%d Even=%d\n", o, e);

    return 0;
}
