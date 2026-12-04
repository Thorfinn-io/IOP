/* Q78. Check whether a character is present in a string or not */
#include <stdio.h>
#include <string.h>
int main()
{
    char s[100], ch;
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';
    printf("Enter the character to search: ");
    scanf(" %c", &ch);
    if (strchr(s, ch) != NULL)
        printf("'%c' is PRESENT in \"%s\"\n", ch, s);
    else
        printf("'%c' is NOT present in \"%s\"\n", ch, s);
    return 0;
}
