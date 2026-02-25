#include <stdio.h>

int main(void)
{
    double h, b;

    printf("Enter the height of the triangle: ");
    scanf("%lf", &h);

    printf("Enter the base of the triangle: ");
    scanf("%lf", &b);

    printf("This is the area of the triangle: %.2f", (h*b)/2);
}