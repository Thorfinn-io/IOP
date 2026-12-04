/* Q60. Function to check whether a number is even or odd */
#include <stdio.h>
int isEven(int n)
{
    return n % 2 == 0;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isEven(n)) printf("%d is EVEN\n", n);
    else           printf("%d is ODD\n", n);
    return 0;
}
