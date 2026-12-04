/* Q25. Print table of any number */
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
        printf("%d x %2d = %d\n", n, i, n * i);
    return 0;
}
