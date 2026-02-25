#include <stdio.h>

#define CHANGE 0.02
#define F(x, y) (x + x*y)

int main(void){
    float p;

    printf("Enter the price on the product: ");
    scanf("%f", &p);

    printf("Raise of 2%% it will cost: USD$ %.2f;\nLower of 2%% it will cost: USD$ %.2f;", F(p, CHANGE), F(p, (-CHANGE)));
  
}