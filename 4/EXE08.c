#include <stdio.h>
#include <math.h>

int main(void){
    float x1, x2, y1, y2, z1, z2;

    printf("Coloque as infomações do primeiro objeto ->\n");

    printf("\tColoque o x: ");
    scanf("%f", &x1);

    printf("\tColoque o y: ");
    scanf("%f", &y1);

    printf("\tColoque o z: ");
    scanf("%f", &z1);

    printf("\n\nColoque as infomações do segundo objeto ->\n");

    printf("\tColoque o x: ");
    scanf("%f", &x2);

    printf("\tColoque o y: ");
    scanf("%f", &y2);

    printf("\tColoque o z: ");
    scanf("%f", &z2);

    printf("A menor distancia entre os objetos eh: %.2f", ( sqrt( ((y2-y1)*(y2-y1) + (x2-x1)*(x2-x1) + (z2-z1)*(z2-z1)) ) ));
}