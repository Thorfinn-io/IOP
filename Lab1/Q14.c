/* Q14. Check capital letter, small letter, digit or special symbol */
#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if (ch >= 'A' && ch <= 'Z')
        printf("'%c' is a CAPITAL letter\n", ch);
    else if (ch >= 'a' && ch <= 'z')
        printf("'%c' is a SMALL case letter\n", ch);
    else if (ch >= '0' && ch <= '9')
        printf("'%c' is a DIGIT\n", ch);
    else
        printf("'%c' is a SPECIAL symbol\n", ch);
    return 0;
}
