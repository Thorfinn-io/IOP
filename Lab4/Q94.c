/* Q94. Copy a string in reverse order to another string using pointers
   e.g. "SVNITJAVA" -> "AVAJTINVS"                                      */
#include <stdio.h>
int main()
{
    char st[100], rev[100], *p, *q, *end;
    printf("Enter a string: ");
    scanf("%s", st);
    for (end = st; *end != '\0'; end++);   /* move to the terminating NUL */
    q = rev;
    for (p = end - 1; p >= st; p--)
        *q++ = *p;
    *q = '\0';
    printf("Original string: %s\nReversed copy  : %s\n", st, rev);
    return 0;
}
