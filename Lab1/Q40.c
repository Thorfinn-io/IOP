/* Q40. Read numbers till a negative number is entered and print their sum */
#include <stdio.h>
int main()
{
    int x, sum = 0;
    printf("Enter numbers (negative number to stop):\n");
    scanf("%d", &x);
    while (x >= 0)
    {
        sum += x;
        scanf("%d", &x);
    }
    printf("Sum of the numbers = %d\n", sum);
    return 0;
}
