/* Q61. Function to check whether a number is palindrome or not */
#include <stdio.h>
int isPalindrome(int n)
{
    int t = n, rev = 0;
    while (t > 0)
    {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    return rev == n;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPalindrome(n)) printf("%d is a PALINDROME\n", n);
    else                 printf("%d is NOT a palindrome\n", n);
    return 0;
}
