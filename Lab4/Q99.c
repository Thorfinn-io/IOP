/* Q99. Read a text file and count the number of vowels present in it */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    char fname[50], ch;
    int vowels = 0;
    printf("Enter file name: ");
    scanf("%s", fname);
    fp = fopen(fname, "r");
    if (fp == NULL)
    {
        printf("Cannot open file %s\n", fname);
        exit(1);
    }
    printf("\nContents of the file:\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
        switch (ch)
        {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                vowels++;
        }
    }
    fclose(fp);
    printf("\nNumber of vowels in the file = %d\n", vowels);
    return 0;
}
