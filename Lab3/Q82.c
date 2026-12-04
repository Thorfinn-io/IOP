/* Q82. Count total characters and words in a string */
#include <stdio.h>
int main()
{
    char s[200];
    int i, chars = 0, words = 0, inWord = 0;
    printf("Enter a line of text: ");
    fgets(s, 200, stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        chars++;
        if (s[i] == ' ' || s[i] == '\t') inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
    }
    printf("Total characters (with spaces) = %d\n", chars);
    printf("Total words                    = %d\n", words);
    return 0;
}
