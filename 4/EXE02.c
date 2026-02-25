#include <stdio.h>

#define AMOUNT 3

int main(void){
    float sum;

    for (int i = 0; i < AMOUNT; i++){
        float temp;
        printf("Enter the %d grade: ", i+1);
        scanf("%f", &temp);

        sum += temp;
    }

    float average = sum/AMOUNT;

    if (average >= 5){
        printf("The student have passed, for now... WITH %.2f", average);
    }else{
        printf("Sorry, but not this time. You have %.2f", average);
    }
}