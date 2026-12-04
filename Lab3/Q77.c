/* Q77. Length, copy, concatenate, compare and reverse using predefined functions */
#include <stdio.h>
#include <string.h>
int main()
{
    char a[100], b[100], c[100];
    printf("Enter first string : ");
    scanf("%s", a);
    printf("Enter second string: ");
    scanf("%s", b);
    printf("\nLength of first string  = %lu\n", (unsigned long)strlen(a));
    strcpy(c, a);
    printf("Copy of first string    = %s\n", c);
    printf("strcmp(first, second)   = %s\n", strcmp(a, b) < 0 ? "negative (first < second)" : strcmp(a, b) > 0 ? "positive (first > second)" : "0 (equal)");
    strcat(c, b);
    printf("Concatenation           = %s\n", c);
    {
        int i, n = strlen(a);
        char t;
        for (i = 0; i < n / 2; i++) { t = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = t; }
    }
    printf("Reverse of first string = %s\n", a);
    return 0;
}
