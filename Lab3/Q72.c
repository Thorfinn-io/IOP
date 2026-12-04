/* Q72. Calculate length of a string */
#include <stdio.h>
int main()
{
    char s[100];
    int i = 0;
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    while (s[i] != '\n' && s[i] != '\0') i++;
    s[i] = '\0';
    printf("Length of \"%s\" = %d\n", s, i);
    return 0;
}
