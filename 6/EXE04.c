#include <stdio.h>

int main(void)
{
    short int dividend , divisor, quociente = 0;

    printf("Enter Dividend: ");
    scanf("%hd", &dividend);

    printf("Enter divisor: ");
    scanf("%hd", &divisor);

    for (short int i = dividend; (i - divisor) >= 0; i -= divisor) 
    {
        quociente += 1;
    }
    
    
    printf("The result of %hu // %hu = %hu", dividend, divisor, quociente);
}