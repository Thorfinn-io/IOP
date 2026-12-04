/* Q64. Function to generate and print first N Fibonacci numbers (N = 5, 10, 15) */
#include <stdio.h>
void fibonacci(int n)
{
    int a = 0, b = 1, c, i;
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}
int main()
{
    printf("First 5 Fibonacci numbers : ");
    fibonacci(5);
    printf("First 10 Fibonacci numbers: ");
    fibonacci(10);
    printf("First 15 Fibonacci numbers: ");
    fibonacci(15);
    return 0;
}
