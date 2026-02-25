#include <stdio.h>

#define FORMULA(x, y) (x + x*y)

int main(void){
    float salary;
    float percent;

    printf("Coloque o seu salario: ");

    scanf("%f", &salary);

    printf("Coloque o percentual de aumento: ");

    scanf("%f", &percent);

    percent /= 100;

    printf("Agora você vai receber: %.2f", FORMULA(salary, percent));

    return 0;
}