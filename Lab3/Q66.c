/* Q66. Function to calculate nCr = n! / (r! * (n-r)!) */
#include <stdio.h>
long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 2; i <= n; i++) f *= i;
    return f;
}
long nCr(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}
int main()
{
    int n, r;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);
    if (r > n) printf("r must not be greater than n\n");
    else       printf("%dC%d = %ld\n", n, r, nCr(n, r));
    return 0;
}
