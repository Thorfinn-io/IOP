/* Q44. Count total odd and total even elements of an array of 10 integers */
#include <stdio.h>
int main()
{
    int a[10], i, odd = 0, even = 0;
    printf("Enter 10 integers: ");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
        if (a[i] % 2 == 0) even++;
        else               odd++;
    }
    printf("Total odd elements  = %d\n", odd);
    printf("Total even elements = %d\n", even);
    return 0;
}
