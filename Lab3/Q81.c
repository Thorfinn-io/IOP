/* Q81. Count lower case, upper case letters, digits and special symbols in a line */
#include <stdio.h>
int main()
{
    char s[200];
    int i, lower = 0, upper = 0, digit = 0, special = 0;
    printf("Enter a line of text: ");
    fgets(s, 200, stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')      lower++;
        else if (s[i] >= 'A' && s[i] <= 'Z') upper++;
        else if (s[i] >= '0' && s[i] <= '9') digit++;
        else                                 special++;
    }
    printf("Lower case letters = %d\nUpper case letters = %d\n", lower, upper);
    printf("Digits             = %d\nSpecial symbols    = %d (including spaces)\n", digit, special);
    return 0;
}
