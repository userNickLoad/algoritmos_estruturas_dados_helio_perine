#include <stdio.h>

int main(void){
    int smallest;

    for ( int i = 0; i < 3; i++){
        int temp;

        printf("Enter the %d number: ", i+1);
        scanf("%d", &temp);

        if (i == 0){
            smallest = temp;
            continue;
        }   

        if (smallest > temp){
            smallest = temp;
        }

    }

    printf("The smaller number you gave: %d", smallest);
}