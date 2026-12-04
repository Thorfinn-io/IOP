/* Q47. Add two arrays of 10 integers and store the result in a third array */
#include <stdio.h>
int main()
{
    int a[10], b[10], c[10], i;
    printf("Enter 10 elements of first array: ");
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter 10 elements of second array: ");
    for (i = 0; i < 10; i++) scanf("%d", &b[i]);
    for (i = 0; i < 10; i++) c[i] = a[i] + b[i];
    printf("Resultant array: ");
    for (i = 0; i < 10; i++) printf("%d ", c[i]);
    printf("\n");
    return 0;
}
