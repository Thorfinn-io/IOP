/* Q96. Sort N strings in ascending order using pointers */
#include <stdio.h>
#include <string.h>
int main()
{
    char buf[20][30], *ptr[20], *t;
    int n, i, j;
    printf("How many strings? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%s", buf[i]);
        ptr[i] = buf[i];
    }
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (strcmp(*(ptr + i), *(ptr + j)) > 0)
            {
                t = *(ptr + i);
                *(ptr + i) = *(ptr + j);
                *(ptr + j) = t;
            }
    printf("\nStrings in ascending order:\n");
    for (i = 0; i < n; i++) printf("%s\n", *(ptr + i));
    return 0;
}
