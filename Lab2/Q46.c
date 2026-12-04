/* Q46. Read N numbers and find maximum and second maximum */
#include <stdio.h>
int main()
{
    int a[50], n, i, max, smax;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    max = smax = a[0];
    for (i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    smax = -2147483647 - 1;
    for (i = 0; i < n; i++)
        if (a[i] > smax && a[i] < max) smax = a[i];
    printf("Maximum        = %d\nSecond maximum = %d\n", max, smax);
    return 0;
}
