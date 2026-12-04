/* Q29. Check whether a number is palindrome or not */
#include <stdio.h>
int main()
{
    int n, t, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (t = n; t > 0; t /= 10)
        rev = rev * 10 + t % 10;
    if (rev == n) printf("%d is a PALINDROME\n", n);
    else          printf("%d is NOT a palindrome\n", n);
    return 0;
}
