#include <stdio.h>

#define AMOUNT 5

int main(void){
    int sum = 0;
    int temp;

    for (int i = 0; i < AMOUNT; i++){
        printf("Enter the %d number: ", i+1);
        scanf("%d", &temp);

        sum += temp;
    }

    printf("This is the avreage: %.2f", ((float) sum/AMOUNT));

}