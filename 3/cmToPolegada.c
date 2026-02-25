#include <stdio.h>

#define PO 2.54

int main(void){
    float cm;

    printf("Coloque o valor em cm: ");

    scanf("%f", &cm);

    printf("%.2fcm em polegadas eh: %.2f", cm, (cm*PO));
}