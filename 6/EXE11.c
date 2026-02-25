#include <stdio.h>

int main(void)
{
    char c = 'E';

    for (unsigned short int i = 0; i < 5; i++)
    {
        for (unsigned short int p = 0; p <= i; p++)
        {
            printf("%c", c-p);
        }
        printf("\n");
    }

    return 0;
}