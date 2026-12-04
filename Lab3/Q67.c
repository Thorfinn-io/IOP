/* Q67. Function to read an array and find out the maximum */
#include <stdio.h>
int readAndFindMax(int a[], int n)
{
    int i, max;
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    max = a[0];
    for (i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    return max;
}
int main()
{
    int a[50], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Maximum element = %d\n", readAndFindMax(a, n));
    return 0;
}
