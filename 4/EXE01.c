#include <stdio.h>

#define FORMULA(x, a, b, c) (a*x*x + b*x + c)

int main(void){
    float x, a, b, c;

    printf("Enter the x value: ");
    scanf("%f", &x);

    printf("Enter the a value: ");
    scanf("%f", &a);

    printf("Enter the b value: ");
    scanf("%f", &b);

    printf("Enter the c value: ");
    scanf("%f", &c);

    printf("Your function is f(%.2f) = %.2f*%.2f^2 + %.2f*%.2f + %.2f = %.2f", x, a, x, b, x, c, FORMULA(x, a, b, c));
}