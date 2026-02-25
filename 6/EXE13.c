#include <stdio.h>

int main(void){
    int bills[] = {100, 50, 20, 10, 5, 2, 1};
    double change;
    double money;

    printf("Enter the amount of money: ");
    scanf("%lf", &money);


    printf("\n\nTotal change of R$ %.2lf is:\n", money);
    for (int i = 0; i < 7 && money > 0; i++){

        change = (int ) money / bills[i];
        
        if(change > 0){
            printf("\tR$%i: %.0lfx\n", bills[i], change);
        };

        money -= change * bills[i];
    }
    printf("\n\nLasts: R$ %.2lf\n", money);
    
}