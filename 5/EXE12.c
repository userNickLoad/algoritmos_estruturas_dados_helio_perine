#include <stdio.h>
#include <time.h>

int main(void)
{
    time_t now = time(NULL);         
    struct tm *t = localtime(&now);

    unsigned short today_year = t->tm_year + 1900, birth_year;

    do {
        printf("\n\nEnter the year youa ware born: ");
        scanf("%hu", &birth_year);
    }while (birth_year < 1900);    

    printf("This is how old you are: %hu", today_year - birth_year);

}