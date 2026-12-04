/* Q89. Copy one array into another in opposite order using pointers */
#include <stdio.h>
int main()
{
    int a[10], b[10], i, *p, *q;
    printf("Enter 10 elements: ");
    for (p = a; p < a + 10; p++) scanf("%d", p);
    p = a;
    q = b + 9;                 /* last element of second array */
    for (i = 0; i < 10; i++)
        *q-- = *p++;
    printf("Original array: ");
    for (p = a; p < a + 10; p++) printf("%d ", *p);
    printf("\nReversed copy : ");
    for (q = b; q < b + 10; q++) printf("%d ", *q);
    printf("\n");
    return 0;
}
