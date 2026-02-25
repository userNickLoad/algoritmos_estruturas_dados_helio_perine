#include <stdio.h>

#define RAISE 0.13

#define FORMULA(x) (x + (x*RAISE))

int main(void){
    float salary;

    printf("Coloque o seu salario: ");

    scanf("%f", &salary);

    printf("Esse eh o seu salario apos o aumento: R$%.2f", FORMULA(salary));

    
}