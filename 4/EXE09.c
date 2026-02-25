#include <stdio.h>

#define CONVERT(h) (((((int)h[0])-48)*10 + (((int)h[1])-48)) * 60 + ((((int)h[3])-48)*10 + (((int)h[4])-48)))

int main(void){
    char h1[6], h2[6];
    unsigned short int m1, m2;
    
    printf("Enter the first timestamp in the format HH:MM: ");
    scanf("%5s", &h1);

    printf("Enter the secund timestamp in the format HH:MM: ");
    scanf("%5s", &h2);

    m1 = CONVERT(h1);
    m2 = CONVERT(h2);

    if (m1 > m2){
        printf("Impossible the first to be greater than end.");

        return 0;
    }
    
    printf("Minutos: %d", m2-m1);
}