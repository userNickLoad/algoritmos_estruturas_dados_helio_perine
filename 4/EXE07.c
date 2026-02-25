#include <stdio.h>
#include <math.h>

int main(void){
    float a, b;

    printf("Enter the frist number: ");
    scanf("%f", &a);

    printf("Enter the secund number: ");
    scanf("%f", &b);

    printf("This is the aritmetic average: %.2f\n", (a+b)/2);

    printf("This is the geometric average: %.2f\n", (float) sqrt((a*b)));

    printf("This is the harmonica average: %.2f\n", ( 2 / ( 1/a + 1/b ) ));
}