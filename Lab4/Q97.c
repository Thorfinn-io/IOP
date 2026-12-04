/* Q97. Count the number of vowels in a string using pointer */
#include <stdio.h>
int main()
{
    char s[200], *p;
    int count = 0;
    printf("Enter a string: ");
    fgets(s, 200, stdin);
    for (p = s; *p != '\0'; p++)
        switch (*p)
        {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                count++;
        }
    printf("Number of vowels = %d\n", count);
    return 0;
}
