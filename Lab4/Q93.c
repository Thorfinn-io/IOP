/* Q93. Count the number of words in a string using pointer */
#include <stdio.h>
int main()
{
    char s[200], *p;
    int words = 0, inWord = 0;
    printf("Enter a string: ");
    fgets(s, 200, stdin);
    for (p = s; *p != '\0' && *p != '\n'; p++)
    {
        if (*p == ' ' || *p == '\t') inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
    }
    printf("Number of words = %d\n", words);
    return 0;
}
