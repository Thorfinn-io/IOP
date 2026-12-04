/* Q65. Function returns 1 if argument is prime, 0 otherwise */
#include <stdio.h>
int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("isPrime(%d) returned %d\n", n, isPrime(n));
    if (isPrime(n)) printf("%d is prime\n", n);
    else            printf("%d is not prime\n", n);
    return 0;
}
