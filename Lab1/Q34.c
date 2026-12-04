/* Q34. Fibonacci series 0, 1, 1, 2, 3, ... */
#include <stdio.h>
int main()
{
    int n, i, a = 0, b = 1, c;
    printf("How many terms? ");
    scanf("%d", &n);
    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
    return 0;
}
