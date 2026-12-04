/* Q56. Subtract two 3x3 matrices and store in a third matrix */
#include <stdio.h>
int main()
{
    int a[3][3], b[3][3], c[3][3], i, j;
    printf("Enter first matrix (9 elements):\n");
    for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) scanf("%d", &a[i][j]);
    printf("Enter second matrix (9 elements):\n");
    for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) c[i][j] = a[i][j] - b[i][j];
    printf("Difference of the matrices (A - B):\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++) printf("%4d", c[i][j]);
        printf("\n");
    }
    return 0;
}
