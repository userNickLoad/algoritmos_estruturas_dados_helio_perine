#include <stdio.h>
#include <math.h>

#define PI 3.1415

#define CONVERT(x) (PI * pow(x, 2))

int main(void){
    float raio;

    printf("Coloque o comprimento do raio do circulo em cm: ");

    scanf("%f", &raio);

    printf("Area de um circulo com %.2fcm de raio eh igual a %.2fcm²", raio, CONVERT(raio));
}