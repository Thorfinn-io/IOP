/* Q31. Sum of individual digits of an N-digit number */
#include <stdio.h>
int main()
{
    long n, sum = 0;
    printf("Enter a number: ");
    scanf("%ld", &n);
    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }
    printf("Sum of digits = %ld\n", sum);
    return 0;
}
