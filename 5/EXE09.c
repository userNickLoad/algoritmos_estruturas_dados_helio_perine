#include <stdio.h>

int main(void){
    short int num;

    printf("Enter a number: ");
    scanf("%hd", &num);

    printf(
        "Your number is %s;",
        (num == 0? "Zero" : (num > 0? "Positive" : "Negative"))
    );

    return 0;
}