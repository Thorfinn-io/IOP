/* Q101. Add / append information to the file "svnitstudent.dat" */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    int n, i, roll;
    char name[30];
    float marks;
    fp = fopen("svnitstudent.dat", "a");
    if (fp == NULL)
    {
        printf("Cannot open file\n");
        exit(1);
    }
    printf("How many records to append? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter roll no, name, total marks: ");
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);

    /* display the whole file to verify */
    fp = fopen("svnitstudent.dat", "r");
    printf("\n%-8s %-15s %s\n", "Roll", "Name", "Marks");
    while (fscanf(fp, "%d %s %f", &roll, name, &marks) == 3)
        printf("%-8d %-15s %.2f\n", roll, name, marks);
    fclose(fp);
    return 0;
}
