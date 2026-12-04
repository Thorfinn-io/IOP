/* Q86. Read your name and output a list of ASCII codes representing the name */
#include <stdio.h>
int main()
{
    char name[50];
    int i;
    printf("Enter your name: ");
    fgets(name, 50, stdin);
    printf("\nCharacter   ASCII code\n");
    for (i = 0; name[i] != '\0' && name[i] != '\n'; i++)
        printf("   '%c'         %d\n", name[i], name[i]);
    return 0;
}
