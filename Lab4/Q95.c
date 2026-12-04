/* Q95. Employee structure (number, name, basic pay) with structure pointer */
#include <stdio.h>
struct employee
{
    int   empno;
    char  name[30];
    float basic;
};
int main()
{
    struct employee emp[50], *p;
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (i = 0, p = emp; i < n; i++, p++)
    {
        printf("Employee %d - enter number, name, basic pay: ", i + 1);
        scanf("%d %s %f", &p->empno, p->name, &p->basic);
    }
    printf("\n%-8s %-15s %s\n", "EmpNo", "Name", "Basic Pay");
    for (i = 0, p = emp; i < n; i++, p++)
        printf("%-8d %-15s %.2f\n", p->empno, p->name, p->basic);
    return 0;
}
