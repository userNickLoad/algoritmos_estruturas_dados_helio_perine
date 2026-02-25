#include <stdio.h>

#define PI 3.1415

#define CONVERT(x) (180*x/PI)

int main(void){
    float radianos;

    printf("Coloque o angulo em radianos: ");

    scanf("%f", &radianos);

    printf("Angulo em graus: %.2f", CONVERT(radianos));
}