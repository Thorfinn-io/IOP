/* Q100. Create file "svnitstudent.dat" to store details of N students
         (roll number, name, total marks)                              */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    int n, i, roll;
    char name[30];
    float marks;
    fp = fopen("svnitstudent.dat", "w");
    if (fp == NULL)
    {
        printf("Cannot create file\n");
        exit(1);
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Student %d - enter roll no, name, total marks: ", i + 1);
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);
    printf("\n%d record(s) written to svnitstudent.dat\n", n);
    return 0;
}
