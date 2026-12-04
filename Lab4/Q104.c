/* Q104. Enumeration of colour names used in switch to display hexadecimal colour code */
#include <stdio.h>
enum color { RED = 1, GREEN, BLUE, YELLOW, WHITE, BLACK };
int main()
{
    enum color c;
    int choice;
    printf("1.RED  2.GREEN  3.BLUE  4.YELLOW  5.WHITE  6.BLACK\n");
    printf("Select a colour: ");
    scanf("%d", &choice);
    c = (enum color)choice;
    switch (c)
    {
        case RED:    printf("RED    = #FF0000\n"); break;
        case GREEN:  printf("GREEN  = #00FF00\n"); break;
        case BLUE:   printf("BLUE   = #0000FF\n"); break;
        case YELLOW: printf("YELLOW = #FFFF00\n"); break;
        case WHITE:  printf("WHITE  = #FFFFFF\n"); break;
        case BLACK:  printf("BLACK  = #000000\n"); break;
        default:     printf("Invalid colour\n");
    }
    return 0;
}
