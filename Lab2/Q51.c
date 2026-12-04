/* Q51. Reverse an array */
#include <stdio.h>
int main()
{
    int a[50], n, i, t;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n / 2; i++)
    {
        t = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = t;
    }
    printf("Reversed array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
