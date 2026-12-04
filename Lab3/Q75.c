/* Q75. Compare two strings (without string.h) */
#include <stdio.h>
int main()
{
    char a[100], b[100];
    int i = 0;
    printf("Enter first string : ");
    scanf("%s", a);
    printf("Enter second string: ");
    scanf("%s", b);
    while (a[i] != '\0' && a[i] == b[i]) i++;
    if (a[i] == b[i])      printf("The strings are EQUAL\n");
    else if (a[i] > b[i])  printf("First string is GREATER than second\n");
    else                   printf("First string is SMALLER than second\n");
    return 0;
}
