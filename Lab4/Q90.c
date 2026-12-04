/* Q90. Length of a string including and excluding spaces using pointers */
#include <stdio.h>
int main()
{
    char s[100], *p;
    int with = 0, without = 0;
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    for (p = s; *p != '\0' && *p != '\n'; p++)
    {
        with++;
        if (*p != ' ') without++;
    }
    printf("Length including spaces = %d\n", with);
    printf("Length excluding spaces = %d\n", without);
    return 0;
}
