#include <stdio.h>

int main(void)
{   
    for (unsigned short int i = 5; i >= 1; i--)
    {
        for (unsigned short int p = 0; p < i; p++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}