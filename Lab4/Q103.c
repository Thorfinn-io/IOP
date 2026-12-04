/* Q103. Macro to find the biggest of two numbers */
#include <stdio.h>
#define BIG(a, b) ((a) > (b) ? (a) : (b))
int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Biggest of %d and %d = %d\n", x, y, BIG(x, y));
    return 0;
}
