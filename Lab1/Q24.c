/* Q24. Value of Y(x,n)
   n = 1      : Y = 1 + x
   n = 2      : Y = 1 + x/n
   n = 3      : Y = 1 + x^n
   n > 3, n<1 : Y = 1 + n*x            */
#include <stdio.h>
int main()
{
    float x, y;
    int n, i;
    float p = 1;
    printf("Enter x and n: ");
    scanf("%f %d", &x, &n);
    switch (n)
    {
        case 1: y = 1 + x; break;
        case 2: y = 1 + x / n; break;
        case 3:
            for (i = 1; i <= n; i++) p *= x;
            y = 1 + p;
            break;
        default: y = 1 + n * x;
    }
    printf("Y(%.2f, %d) = %.2f\n", x, n, y);
    return 0;
}
