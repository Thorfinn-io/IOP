/* Q68. Function to read information of a book and display it */
#include <stdio.h>
struct book
{
    int id;
    char title[50];
    char author[40];
    float price;
};
struct book readBook()
{
    struct book b;
    printf("Enter book id: ");
    scanf("%d", &b.id);
    getchar();
    printf("Enter title: ");
    fgets(b.title, 50, stdin);
    printf("Enter author: ");
    fgets(b.author, 40, stdin);
    printf("Enter price: ");
    scanf("%f", &b.price);
    return b;
}
void displayBook(struct book b)
{
    int i;
    for (i = 0; b.title[i]; i++)  if (b.title[i] == '\n')  b.title[i] = 0;
    for (i = 0; b.author[i]; i++) if (b.author[i] == '\n') b.author[i] = 0;
    printf("\n--- Book Information ---\n");
    printf("ID     : %d\nTitle  : %s\nAuthor : %s\nPrice  : Rs. %.2f\n", b.id, b.title, b.author, b.price);
}
int main()
{
    struct book b = readBook();
    displayBook(b);
    return 0;
}
