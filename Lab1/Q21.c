/* Q21. Arithmetic operation on two numbers using switch-case (char cases) */
#include <stdio.h>
int main()
{
    int a, b;
    char op;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);
    switch (op)
    {
        case '+': printf("%d + %d = %d\n", a, b, a + b); break;
        case '-': printf("%d - %d = %d\n", a, b, a - b); break;
        case '*': printf("%d * %d = %d\n", a, b, a * b); break;
        case '/': if (b) printf("%d / %d = %.2f\n", a, b, (float)a / b);
                  else printf("Cannot divide by zero\n");
                  break;
        case '%': if (b) printf("%d %% %d = %d\n", a, b, a % b);
                  else printf("Cannot divide by zero\n");
                  break;
        default : printf("Invalid operator\n");
    }
    return 0;
}
