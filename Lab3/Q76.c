/* Q76. Reverse a string (without string.h) */
#include <stdio.h>
int main()
{
    char s[100], t;
    int i, len = 0;
    printf("Enter a string: ");
    scanf("%s", s);
    while (s[len] != '\0') len++;
    for (i = 0; i < len / 2; i++)
    {
        t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }
    printf("Reversed string = %s\n", s);
    return 0;
}
