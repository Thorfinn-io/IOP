/* Q62. Function to check whether a number is Armstrong or not */
#include <stdio.h>
int isArmstrong(int n)
{
    int t = n, digits = 0, sum = 0, d, p, i;
    while (t > 0) { digits++; t /= 10; }
    t = n;
    while (t > 0)
    {
        d = t % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
        t /= 10;
    }
    return sum == n;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isArmstrong(n)) printf("%d is an ARMSTRONG number\n", n);
    else                printf("%d is NOT an Armstrong number\n", n);
    return 0;
}
