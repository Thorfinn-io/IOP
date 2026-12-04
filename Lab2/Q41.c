/* Q41. Pattern: 1 / 121 / 12321 / 1234321 */
#include <stdio.h>
int main()
{
    int i, j, rows = 4;
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows - i; j++) printf(" ");
        for (j = 1; j <= i; j++)        printf("%d", j);
        for (j = i - 1; j >= 1; j--)    printf("%d", j);
        printf("\n");
    }
    return 0;
}
