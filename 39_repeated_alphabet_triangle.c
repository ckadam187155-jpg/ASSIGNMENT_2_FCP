/* Program 39: Repeated alphabet triangle */

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%c", 'A' + i - 1);
        }

        puts("");
    }

    return 0;
}
