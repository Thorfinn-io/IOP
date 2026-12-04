/* Q48. Swap the values of two arrays of 10 integers */
#include <stdio.h>
int main()
{
    int a[10], b[10], i, t;
    printf("Enter 10 elements of first array: ");
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter 10 elements of second array: ");
    for (i = 0; i < 10; i++) scanf("%d", &b[i]);
    for (i = 0; i < 10; i++) { t = a[i]; a[i] = b[i]; b[i] = t; }
    printf("After swapping\nFirst array : ");
    for (i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\nSecond array: ");
    for (i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
