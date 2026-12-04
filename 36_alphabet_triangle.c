/* Program 36: Alphabet triangle */

#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 0; j < i; j++)
        {
            printf("%c", 'A' + j);
        }

        puts("");
    }

    return 0;
}
