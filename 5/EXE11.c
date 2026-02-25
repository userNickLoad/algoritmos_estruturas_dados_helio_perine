#include <stdio.h>

typedef char month[10];

int main(void)
{
    unsigned short num;

    do
    {
        printf("\nEnter a number between 1 and 12: ");
        scanf("%hu", &num);
    } while (num < 0 || num > 12);

    month months[12] = {"january", "february", "march", "april", "may", "june", "july", "august", "september", "octuber", "november", "december"};

    printf("\n\nSo you refer %s?", months[num - 1]);

    return 0;
}