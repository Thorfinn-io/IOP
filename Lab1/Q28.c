/* Q28. Check whether a number is Armstrong or not */
#include <stdio.h>
int main()
{
    int n, t, d, sum = 0, digits = 0, i, p;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (t = n; t > 0; t /= 10) digits++;
    for (t = n; t > 0; t /= 10)
    {
        d = t % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
    }
    if (sum == n) printf("%d is an ARMSTRONG number\n", n);
    else          printf("%d is NOT an Armstrong number\n", n);
    return 0;
}
