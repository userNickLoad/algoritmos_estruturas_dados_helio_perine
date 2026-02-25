#include <stdio.h>

int main(void)
{
    for (unsigned short int i = 0; i < 100; i++)
    {
        printf("%hu: %hu\n", i+1, (i+1) * 2);
    }
}