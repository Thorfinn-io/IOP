/* Q26. Sum of all odd and even numbers between 1 to N */
#include <stdio.h>
int main()
{
    int n, i, se = 0, so = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0) se += i;
        else            so += i;
    }
    printf("Sum of even numbers = %d\n", se);
    printf("Sum of odd numbers  = %d\n", so);
    return 0;
}
