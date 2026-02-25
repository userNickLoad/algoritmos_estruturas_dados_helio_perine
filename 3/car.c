#include <stdio.h>

#define EFFICIENCY 12

int main(void){
    unsigned int time;
    unsigned int velocity;

    printf("Enter the time that took to arrive at destination in hours: ");
    scanf("%d", &time);

    printf("Enter the average velocity: ");
    scanf("%d", &velocity);

    printf("This is the aproximation of the amount of gas this triep took: %.2fl", ((float) time*velocity/12));
    
}