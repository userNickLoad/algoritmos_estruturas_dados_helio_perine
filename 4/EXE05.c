#include <stdio.h>

int main(void){
    int num, sum = 0;

    printf("Enter a int number: ");
    scanf("%d", &num);

    while (num > 0){
        sum += num & 1;
        num = num >> 1;
        
    }

    if(num < 0){
        int i = 32;
        
        while (num != -1 ){
            sum += num & 1;
            num = num >> 1;
            i--;
            printf("%d\n", num);
        }
        sum += i;
    }

    printf("This is the number of ones that apeard in the binary code: %d", sum);

}