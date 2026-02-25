#include <stdio.h>

int main(void)
{
    float sides[3];
    unsigned short results = 0;

    char l[] = {'a', 'b', 'c'};

    for (int i = 0; i < 3; i++)
    {
        printf("Enter the side %c: ", l[i]);
        scanf("%f", &sides[i]);
    }

    for (int i = 0; i < 3; i++)
    {
        results = (results << 1);

        results = results | ((sides[i % 3] + sides[(1 + i) % 3]) > sides[(2 + i) % 3]);
        
        printf("%c + %c > %c -> %s;\n", l[i % 3], l[(1 + i) % 3], l[(2 + i) % 3], results & 1 ? "True" : "False");
     
    }

    if (results == 7){
        printf("Its a triangle!");
        return 0;
    }
    printf("Its not a triangle!");
    
    return 0;
}