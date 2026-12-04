/* Q33. Find maximum and minimum from N numbers */
#include <stdio.h>
int main()
{
    int n, i, x, max, min;
    printf("How many numbers? ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    scanf("%d", &x);
    max = min = x;
    for (i = 1; i < n; i++)
    {
        scanf("%d", &x);
        if (x > max) max = x;
        if (x < min) min = x;
    }
    printf("Maximum = %d\nMinimum = %d\n", max, min);
    return 0;
}
