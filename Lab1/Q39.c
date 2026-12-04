/* Q39. Sum of series 1/1! + 2/2! + 3/3! + ... + N/N! */
#include <stdio.h>
int main()
{
    int n, i;
    double fact = 1, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        fact *= i;
        sum += i / fact;
        printf("%d/%d!", i, i);
        if (i < n) printf(" + ");
    }
    printf("\nSum = %.6f\n", sum);
    return 0;
}
