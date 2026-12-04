/* Q102. Count number of characters, words and lines in a text file */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    char fname[50], ch;
    int chars = 0, words = 0, lines = 0, inWord = 0;
    printf("Enter file name: ");
    scanf("%s", fname);
    fp = fopen(fname, "r");
    if (fp == NULL)
    {
        printf("Cannot open file %s\n", fname);
        exit(1);
    }
    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t') inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
    }
    fclose(fp);
    printf("Characters = %d\nWords      = %d\nLines      = %d\n", chars, words, lines);
    return 0;
}
