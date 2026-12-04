/* Q88. Copy elements of one array to another array using pointers */
#include <stdio.h>
int main()
{
    int a[10], b[10], i, *p, *q;
    printf("Enter 10 elements: ");
    for (i = 0, p = a; i < 10; i++, p++) scanf("%d", p);
    for (p = a, q = b; p < a + 10; p++, q++) *q = *p;
    printf("Copied array: ");
    for (q = b; q < b + 10; q++) printf("%d ", *q);
    printf("\n");
    return 0;
}
