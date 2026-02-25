#include <stdio.h>

int main(void){
    int n, prev;
    char mask = (char)0;

    printf("Enter the amount of numbers you gonna enter: ");
    scanf("%d", &n);

    for ( int i = 0; i < n; i++ ){
        int temp;
       
        printf("Enter your %d number: ", i+1);
        scanf("%d", &temp);

        if (i == 0){
            prev = temp;
            continue;
        }

        if(prev <= temp){
            mask = mask | 1;
        }

        prev = temp;
    }

    if(mask | 0){
        printf("It is not in desc");
        
        return 0;
    }

    printf("It is in desc");
    return 0;
    
}