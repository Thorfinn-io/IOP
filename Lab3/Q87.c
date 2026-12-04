/* Q87. Read an array of names and sort them in alphabetical order */
#include <stdio.h>
#include <string.h>
int main()
{
    char names[20][30], t[30];
    int n, i, j;
    printf("How many names? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter name %d: ", i + 1);
        scanf("%s", names[i]);
    }
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (strcmp(names[i], names[j]) > 0)
            {
                strcpy(t, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], t);
            }
    printf("\nNames in alphabetical order:\n");
    for (i = 0; i < n; i++) printf("%s\n", names[i]);
    return 0;
}
