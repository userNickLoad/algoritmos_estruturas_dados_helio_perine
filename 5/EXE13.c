#include <stdio.h>

int main(void)
{
    unsigned short int  year;

    printf("Enter a year: ");
    scanf("%hu", &year);

    if (year % 400 == 0)
    {
        printf("The year %hu is leap;", year);
        return 0;
    }

    if (year % 4 == 0)
    {
        printf("The year %hu is leap;", year);
        return 0;
    }

    printf("The %hu is not leap;", year);
    return 0;
}