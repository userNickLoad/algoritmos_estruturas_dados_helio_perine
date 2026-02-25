#include <stdio.h>

int main(void)
{
    float grade;

    printf("Enter the grade:");
    scanf("%f", &grade);

    if (grade >= 9)
    {
        printf("Your grade is A");
        return 0;
    }

    if (grade >= 8)
    {
        printf("Your grade is B");
        return 0;
    }

    if (grade >= 7)
    {
        printf("Your grade is C");
        return 0;
    }

    if (grade >= 5)
    {
        printf("Your grade is D");
        return 0;
    }

     printf("Your grade is F");

    return 0;
}