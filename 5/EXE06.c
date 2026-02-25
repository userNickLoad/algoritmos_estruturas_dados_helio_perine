#include <stdio.h>

typedef struct 
{
    unsigned short int day;
    unsigned short int month;
    unsigned short int year;
} date;


date convert(date *dt, char *date_buff){
    dt->day = (date_buff[0]-48)*10 + (date_buff[1]-48);
    dt->month = (date_buff[3]-48)*10 + (date_buff[4]-48);
    dt->year = (date_buff[6]-48)*1000 + (date_buff[7]-48)*100 + (date_buff[8]-48)*10 + (date_buff[9]-48);
}

int main(void)
{
    char date_buff[11];

    printf("Enter the dates in the format dd/mm/yyyy;\n\n");

    printf("Enter the first date: ");
    scanf("%10s", &date_buff);

    date f_date, s_date;
    
    convert(&f_date, date_buff);

    printf("Enter the secund date: ");
    scanf("%9s", &date_buff);

    convert(&s_date, date_buff);

    if(f_date.year > s_date.year){
        printf("First date is newer than the secund");
        return 0;
    }

    if(f_date.year < s_date.year){
        printf("Secund date is newer than the first");
        return 0;
    }

    if(f_date.month > s_date.month){
        printf("First date is newer than the secund");
        return 0;
    }

    if(f_date.month < s_date.month){
        printf("Secund date is newer than the first");
        return 0;
    }

    if(f_date.day > s_date.day){
        printf("First date is newer than the secund");
        return 0;
    }

    if(f_date.day < s_date.day){
        printf("Secund date is newer than the first");
        return 0;
    }


}