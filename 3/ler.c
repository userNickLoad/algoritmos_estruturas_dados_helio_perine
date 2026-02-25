#include <stdio.h>

void input_dt(char* p){
    short unsigned int day = 0;
    short unsigned int month = 0;
    short unsigned int year = 0;

    do {
        printf("Enter the month you were born: ");
        scanf("%hu", &month);
    } while (month == 0 || month > 12);

    do {
        printf("Enter the day you were born: ");
        scanf("%hu", &day);
    } while (day == 0 || day > 31);

    do {
        printf("Enter the year you were born: ");
        scanf("%hu", &year);
    } while (year == 0);

    sprintf(p, "%02d/%02d/%d", month, day, year);

}

int main(void){
    char name[20];
    char dt_birth[11];
    char nationality[20];

    printf("Enter your name: ");
    scanf("%19s", name);

    input_dt(dt_birth);

    printf("Enter your nationality: ");
    scanf("%19s", nationality);

    printf("I know you. \n\tYour name is %s;\n\tYou were born in %s;\n\tAnd you are a %s;", name, dt_birth, nationality);

}