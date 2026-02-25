#include <stdio.h>

int main(void){
    double sides[3];
    char sides_n[] = {'a', 'b', 'c'};
    char mask = (char) 0;

    for (int i = 0; i < 3; i++)
    {
        printf("Enter the side %c: ", sides_n[i]);
        scanf("%lf", &sides[i]);
    }

    for (int i = 0; i < 3; i++)
    {
        mask = mask << 1;
        mask = mask | (sides[i] == sides[(1 + i) % 3]);
    }

    if (mask == 7) 
    {
        printf("It's a equilateral triangle;");
        return 0;
    }

    if (mask == 0) 
    {
        printf("It's a scalene triangle;");
        return 0;
    }

    printf("It's a isosceles triangle;");

    return 0;
}