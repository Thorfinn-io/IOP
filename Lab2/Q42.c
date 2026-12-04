/* Q42. Diamond pattern of stars: 1,3,5,7,5,3,1 */
#include <stdio.h>
int main()
{
    int i, j, n = 4;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--)
    {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}
