#include <stdio.h>

int main(void){
    short int yo;

    printf("Enter how old are you: ");
    scanf("%lu", &yo);
    
    if (yo < 0)
    {
        printf("You aren't even alive bruh");
        return 0;
    }

    if (yo = 0)
    {
        printf("You are a baby, its so funny");
        return 0;
    }

    if (yo < 20)
    {
        printf("You are young");
        return 0;
    }

    if (yo < 60)
    {
        printf("You are adult");
        return 0;
    }

    if (yo >= 60)
    {
        printf("You are elderly");
        return 0;
    }

    return 0;
}