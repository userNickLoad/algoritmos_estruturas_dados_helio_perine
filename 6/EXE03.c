#include <stdio.h>

int main(void)
{
    unsigned short int count = 0, n;

    do
    {
        printf("Enter the number os numbers you gone enter: ");
        scanf("%hu", &n);
    } while (n <= 0);
    
    for (; n > 0; n--){
        float num;

        printf("Enter a number: ");
        scanf("%f", &num);

        if (num < 0) count++;
    }

    printf("This is the amount of negative numbers you entered: %hu", count);

    return 0;
}