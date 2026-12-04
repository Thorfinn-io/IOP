/* Q54. Read a 3x3 matrix and print its transpose */
#include <stdio.h>
int main()
{
    int a[3][3], i, j;
    printf("Enter 9 elements of the 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    printf("Transpose of the matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", a[j][i]);
        printf("\n");
    }
    return 0;
}
