#include <stdio.h>
#include <windows.h>

int main(void){

    int c;

    printf("Coloque a temperatura em c: ");

    scanf("%d", &c);

    float f = (1.8 * c) + 32;

    printf("Temperatura em fahrenheit: %.2f", f);

    return 0;
}