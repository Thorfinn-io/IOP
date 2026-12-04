/* Q85. Replace a particular character of a string with another character */
#include <stdio.h>
int main()
{
    char s[100], oldc, newc;
    int i;
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    printf("Enter character to replace: ");
    scanf(" %c", &oldc);
    printf("Enter new character: ");
    scanf(" %c", &newc);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == oldc) s[i] = newc;
    printf("Modified string: %s", s);
    return 0;
}
