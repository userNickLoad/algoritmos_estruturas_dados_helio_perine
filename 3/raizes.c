#include <stdio.h>
#include <math.h>

int main(void){
    float a;
    float b;
    float c;
    float delta;
    float x1;
    float x2;

    printf("Coloque os coeficientes da sua equação de segundo grau: \n");
    
    printf("    a: ");

    scanf("%f", &a);

    if(a == 0){
        printf("O a não pode ser zero");
        return 1;
    }
    
    printf("    b: ");

    scanf("%f", &b);
    
    printf("    c: ");

    scanf("%f", &c);

    delta = pow(b, 2) - 4*a*c;

    if(delta < 0){
        printf("O delta nao pode ser negativo, mas deu: %.2f", delta);
        return 1;
    }

    x1 = (-b + sqrt(delta))/2*a;

    x2 = (-b - sqrt(delta))/2*a;

    printf("Delta: %.2f \nx1: %.2f \nx2: %.2f", delta, x1, x2);
    return 0;
}