#include <stdio.h>

int main(void){
    short int num;

    printf("Enter a number: ");
    scanf("%hd", &num);

    printf("Your number %s between 15 and 45", (15 < num && num < 45) ? "is" : "is not");

    return 0;
}