/* Q71 (b). Read info of 10 students; display those whose marks > 500
   (passing array of structure into function) */
#include <stdio.h>
struct student
{
    int roll;
    char name[30];
    int marks;
};
void displayTopStudents(struct student s[], int n)
{
    int i, found = 0;
    printf("\nStudents with marks greater than 500:\n");
    printf("%-6s %-15s %s\n", "Roll", "Name", "Marks");
    for (i = 0; i < n; i++)
        if (s[i].marks > 500)
        {
            printf("%-6d %-15s %d\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
        }
    if (!found) printf("No student has marks above 500\n");
}
int main()
{
    struct student s[10];
    int i;
    for (i = 0; i < 10; i++)
    {
        printf("Student %d - enter roll, name, marks: ", i + 1);
        scanf("%d %s %d", &s[i].roll, s[i].name, &s[i].marks);
    }
    displayTopStudents(s, 10);
    return 0;
}
