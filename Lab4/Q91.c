/* Q91. Square and cube of a number using a pointer to the variable */
#include <stdio.h>
int main()
{
    int n, *p = &n;
    printf("Enter a number: ");
    scanf("%d", p);
    printf("Square of %d = %d\n", *p, (*p) * (*p));
    printf("Cube of %d   = %d\n", *p, (*p) * (*p) * (*p));
    return 0;
}
