/* Q41. Print factors of N (e.g. 28 = 1,2,4,7,14,28) */
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factors of %d: ", n);
    for (i = 1; i <= n; i++)
        if (n % i == 0)
            printf("%d ", i);
    printf("\n");
    return 0;
}
