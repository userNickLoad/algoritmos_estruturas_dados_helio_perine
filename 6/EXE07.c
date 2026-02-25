#include <stdio.h>
#include <math.h>

int main(void)
{
    double mg;
    float s;

    printf("Enter the weight of the radioactive mass: ");
    scanf("%lf", &mg);

    s = log10(mg) * 40 / 0.301029; 

    printf("This is the amount of time: %.2f", s);

    return 0;
}