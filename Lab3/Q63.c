/* Q63. Function exchange() to interchange the values of two variables x and y */
#include <stdio.h>
void exchange(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}
int main()
{
    int x, y;
    printf("Enter values of x and y: ");
    scanf("%d %d", &x, &y);
    printf("Before exchange: x = %d, y = %d\n", x, y);
    exchange(&x, &y);
    printf("After exchange : x = %d, y = %d\n", x, y);
    return 0;
}
