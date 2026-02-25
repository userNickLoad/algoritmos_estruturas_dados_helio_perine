#include <stdio.h>

int main(void){
    float a1, b1, c1, x, y, a2, b2, c2, det;

    printf("Enter the coefficients of the first equation:\n");

    printf("\tEnter a: ");
    scanf("%f", &a1);
    
    printf("\tEnter b: ");
    scanf("%f", &b1);
    
    printf("\tEnter c: ");
    scanf("%f", &c1);

    ////////////////////////////////////////////////////

    printf("Enter the coefficients of secund equation:\n");

    printf("\tEnter a: ");
    scanf("%f", &a2);
    
    printf("\tEnter b: ");
    scanf("%f", &b2);
    
    printf("\tEnter c: ");
    scanf("%f", &c2);

    ////////////////////////////////////////////////////

    det = a1*b2 - b1*a2;

    x = -c1 * (b2/det) + c2 * (b1/det);

    y = c1 * (a2/det) - c2 * (a1/det);

    printf("The x is at %.2f and y at %.2f", x, y);
    
    return 0;
}