/* Q40. Pattern: 10000 / 01000 / 00100 / 00010 / 00001 */
#include <stdio.h>
int main()
{
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
            printf("%d", i == j ? 1 : 0);
        printf("\n");
    }
    return 0;
}
