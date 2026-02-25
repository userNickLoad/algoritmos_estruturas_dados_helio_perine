#include <stdio.h>
#include <math.h>

#define TEOPIT(x, y) (sqrt(((x)*(x) + (y)*(y))))

int main(void){
    float cat1;
    float cat2;

    printf("Enter the first catete: ");
    scanf("%f", &cat1);
    printf("Enter the secund catete: ");
    scanf("%f", &cat2);

    printf("The hypotenuse is: %.2f", TEOPIT(cat1, cat2) );
}