#include <stdio.h>

int main(void){
    float num;

    printf("Enter any real number: ");
    scanf("%f", &num);

    printf("%.2f is the ansestor and %.2f is the next number.", num-1, num+1);
}