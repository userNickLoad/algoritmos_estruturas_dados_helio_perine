#include <stdio.h>

int main(void){
    int nums[3];

    for (int i = 0; i < 3; i++){
        printf("Enter your %d number: ", i+1);
        scanf("%d", &nums[i]);
    }

    for (int i = 0; i < 2; i++){
        for (int p = 1; p < 3-i; p++){
            if (nums[p-1]>nums[p]){
                int temp = nums[p];
                nums[p] = nums[p-1];
                nums[p-1] = temp;
        }
        }
        
    }


    printf("Numbers orderd asc: %d, %d and %d;\n", nums[0], nums[1], nums[2]);
}