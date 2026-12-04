/* Q79. Count number of vowels in a string */
#include <stdio.h>
int main()
{
    char s[100];
    int i, count = 0;
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    for (i = 0; s[i] != '\0'; i++)
        switch (s[i])
        {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                count++;
        }
    printf("Number of vowels = %d\n", count);
    return 0;
}
