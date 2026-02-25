#include <stdio.h>

int main(void){
    unsigned int n;

    printf("Enter the n: ");
    scanf("%u", &n);

    for (int i = 0, temp = 1; i <= n; i++){
        temp += i;
        for(int p = temp, t = 0; t <= i; t++, p++){
            printf("%i ", p);
        }

        printf("\n");
    }
    
    return 0;
}