/* Q59. Print the number of occurrences of a particular element in an array */
#include <stdio.h>
int main()
{
    int a[50], n, i, key, count = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to count: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
        if (a[i] == key) count++;
    printf("%d occurs %d time(s) in the array\n", key, count);
    return 0;
}
