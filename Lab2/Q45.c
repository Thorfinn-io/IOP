/* Q45. Count positive, negative and zero elements of an array of 10 integers */
#include <stdio.h>
int main()
{
    int a[10], i, pos = 0, neg = 0, zero = 0;
    printf("Enter 10 integers: ");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
        if (a[i] > 0)      pos++;
        else if (a[i] < 0) neg++;
        else               zero++;
    }
    printf("Positive = %d\nNegative = %d\nZero     = %d\n", pos, neg, zero);
    return 0;
}
