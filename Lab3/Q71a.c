/* Q71 (a). Function to read a line of text and find out the length of the string */
#include <stdio.h>
int readLineAndLength(char s[], int size)
{
    int len = 0;
    printf("Enter a line of text: ");
    fgets(s, size, stdin);
    while (s[len] != '\0' && s[len] != '\n') len++;
    s[len] = '\0';
    return len;
}
int main()
{
    char str[200];
    int len = readLineAndLength(str, 200);
    printf("String  : \"%s\"\n", str);
    printf("Length  : %d\n", len);
    return 0;
}
