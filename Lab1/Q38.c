/* Q38. Print 1, 4, 9, 16, 25, ... N */
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i * i <= n; i++)
        printf("%d ", i * i);
    printf("\n");
    return 0;
}
