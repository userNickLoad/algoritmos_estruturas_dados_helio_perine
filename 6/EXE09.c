#include <stdio.h>

int main(void)
{
    unsigned short int num, sum = 1;

    printf("Enter the number: ");
    scanf("%hu", &num);

    for (unsigned short int i = 2; i < num; i++)
    {
        sum += num % i == 0? i : 0;
    }

    printf("The sum of all divisibles is %hu, and the number %hu IS%s perfect;", sum, num, sum == num? "": " NOT");

    return 0;
}