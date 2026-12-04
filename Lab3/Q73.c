/* Q73. Copy a string into another (without string.h) */
#include <stdio.h>
int main()
{
    char src[100], dest[100];
    int i = 0;
    printf("Enter a string: ");
    fgets(src, 100, stdin);
    while (src[i] != '\n' && src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    printf("Copied string = %s\n", dest);
    return 0;
}
