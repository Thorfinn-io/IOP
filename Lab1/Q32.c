/* Q32. Find maximum and second maximum from N numbers */
#include <stdio.h>
#include <limits.h>
int main()
{
    int n, i, x, max = INT_MIN, smax = INT_MIN;
    printf("How many numbers? ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        if (x > max)       { smax = max; max = x; }
        else if (x > smax && x != max) smax = x;
    }
    printf("Maximum        = %d\n", max);
    printf("Second maximum = %d\n", smax);
    return 0;
}
