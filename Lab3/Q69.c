/* Q69. Read and display book information using pointer to structure */
#include <stdio.h>
struct book
{
    int id;
    char title[50];
    char author[40];
    float price;
};
void readBook(struct book *p)
{
    printf("Enter book id: ");
    scanf("%d", &p->id);
    getchar();
    printf("Enter title: ");
    fgets(p->title, 50, stdin);
    printf("Enter author: ");
    fgets(p->author, 40, stdin);
    printf("Enter price: ");
    scanf("%f", &p->price);
}
void displayBook(struct book *p)
{
    int i;
    for (i = 0; p->title[i]; i++)  if (p->title[i] == '\n')  p->title[i] = 0;
    for (i = 0; p->author[i]; i++) if (p->author[i] == '\n') p->author[i] = 0;
    printf("\n--- Book Information ---\n");
    printf("ID     : %d\nTitle  : %s\nAuthor : %s\nPrice  : Rs. %.2f\n", p->id, p->title, p->author, p->price);
}
int main()
{
    struct book b, *ptr = &b;
    readBook(ptr);
    displayBook(ptr);
    return 0;
}
