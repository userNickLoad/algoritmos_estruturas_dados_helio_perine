#include <stdio.h>

int main(void)
{
    short int i = 0, j = 0;

    while (i < 20 && j < 100)
    {
        j--;
        
        printf("i: %hd; j: %hd;\n", i, j);

        j += i;
        i++;
        
    }

    printf("\n\n\n");

    for (i = 0, j = 0; i < 20 && j < 100; j += i, i++)
    {
        j--;
        printf("i: %hd; j: %hd;\n", i, j);
    }
    

    return 0;
}