/* Q70. Function to read a character and check whether it is a vowel or not */
#include <stdio.h>
int isVowel(char c)
{
    switch (c)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            return 1;
    }
    return 0;
}
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if (isVowel(ch)) printf("'%c' is a VOWEL\n", ch);
    else             printf("'%c' is NOT a vowel\n", ch);
    return 0;
}
