#include <stdio.h>

int main(void)
{
    

    for (int i = 104; i <= 500; i+=11)
    {
        printf("%d %% 11 = %d\n", i, i%11);
    }

    return 0;
}