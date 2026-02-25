#include <stdio.h>
#include <malloc.h>

char * bitfy(int x){
    char *bits = (char*)malloc(sizeof(int)*8+1);

    for(int i = sizeof(int)*8-1; i >= 0 ; i--){
        bits[i] = (char)((x & 1) + 48);
        x = x >> 1;
    }

    bits[32] = '\0';
    
    return bits;
}

int main(void){
    int x;

    printf("Enter a int number: ");
    scanf("%d", &x);

    char *not_fliped = bitfy(x);

    char *fliped = bitfy(~x);
    
    printf("The binary of %d is: %s\n", x, not_fliped);

    printf("The binary of %d is: %s\n", ~x, fliped);

    free(not_fliped);
    free(fliped);

    return 0;
}