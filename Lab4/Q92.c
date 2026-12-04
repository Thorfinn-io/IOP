/* Q92. Biggest of a list of N integers using pointers */
#include <stdio.h>
int main()
{
    int a[50], n, i, *p, *big;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for (p = a; p < a + n; p++) scanf("%d", p);
    big = a;
    for (p = a + 1; p < a + n; p++)
        if (*p > *big) big = p;
    printf("Biggest element = %d (at index %d)\n", *big, (int)(big - a));
    return 0;
}
