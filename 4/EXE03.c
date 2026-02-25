#include <stdio.h>

#define RAISE_BASIC 0.05
#define RAISE_ADVANCED 0.12

#define FRAISE(salary, sales, raise) (salary + sales*raise)

int main(void){
    float salary, sales;

    printf("Enter your salary: ");
    scanf("%f", &salary);

    printf("Enter your sales total: ");
    scanf("%f", &sales);

    if (sales > 10000){
        printf("GOOOOD JOOOB, now you recevi: %.2f", FRAISE(salary, sales, RAISE_ADVANCED));
        return 0;
    }

    printf("We didn't expect any better, now you recevi: %.2f", FRAISE(salary, sales, RAISE_BASIC));
    return 0;
}