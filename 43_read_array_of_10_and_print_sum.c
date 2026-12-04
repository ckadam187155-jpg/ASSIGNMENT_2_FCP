/* Program 43: Read array of 10 and print sum */

#include <stdio.h>

int main()
{
    int a[10], i, s = 0;

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
        s += a[i];
    }

    printf("Sum=%d\n", s);

    return 0;
}
