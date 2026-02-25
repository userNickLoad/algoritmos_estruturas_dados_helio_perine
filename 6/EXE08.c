#include <stdio.h>

int main(void)
{
    unsigned short int num;
    unsigned int dividend = 1, divisor = 1;
    
    printf("Enter the number: ");
    scanf("%hu", &num);

    for (int i = 2; num >= i; i++)
    {
        dividend = dividend*i + divisor;
        divisor = divisor*i;
    }

    printf("\n\nThe harmonic of %hu is %hd/%hd, which is %.2f", num, dividend, divisor, (float)dividend/divisor);

    return 0;
}