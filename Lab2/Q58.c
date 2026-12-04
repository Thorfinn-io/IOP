/* Q58. Linear search on an array */
#include <stdio.h>
int main()
{
    int a[50], n, i, key, pos = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
        if (a[i] == key) { pos = i; break; }
    if (pos >= 0) printf("%d found at position %d (index %d)\n", key, pos + 1, pos);
    else          printf("%d not found in the array\n", key);
    return 0;
}
