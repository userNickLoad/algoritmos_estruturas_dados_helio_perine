#include <stdio.h>

int main(void)
{
    int x;

    printf("Enter a number: ");
    scanf("%d", &x);

    printf("It %s divisible by 3\n", (x%3==0)? "is": "isn't");
    
    printf("It %s divisible by 5", (x%5==0)? "is": "isn't");
}