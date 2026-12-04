/* Q52. Read a 3x3 matrix and find max and min element */
#include <stdio.h>
int main()
{
    int a[3][3], i, j, max, min;
    printf("Enter 9 elements of the 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    max = min = a[0][0];
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
        {
            if (a[i][j] > max) max = a[i][j];
            if (a[i][j] < min) min = a[i][j];
        }
    printf("Maximum element = %d\nMinimum element = %d\n", max, min);
    return 0;
}
