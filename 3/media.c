#include <stdio.h>
#define NUMS 5

int main(void){
    int soma = 0;
    int temp;

    for(int i = 0; i < NUMS; i++){
        printf("Coloque o seu %d numero: ", (i+1));
        scanf("%d", &temp);

        soma += temp;
    }


    float avg = soma/NUMS;

    printf("Sua media eh: %.2f", avg);
}