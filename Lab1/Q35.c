/* Q35. Single digit answer: keep adding digits of N until one digit remains */
#include <stdio.h>
int main()
{
    long n, sum;
    printf("Enter a number: ");
    scanf("%ld", &n);
    printf("Number = %ld\n", n);
    while (n > 9)
    {
        sum = 0;
        while (n > 0)
        {
            sum += n % 10;
            n /= 10;
        }
        printf("Sum of digits = %ld\n", sum);
        n = sum;
    }
    printf("Single digit answer = %ld\n", n);
    return 0;
}
