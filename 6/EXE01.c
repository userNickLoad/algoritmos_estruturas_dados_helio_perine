#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter a int number: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0) printf("%d / %d == true\n", num, i);
    }

    return 0;
}