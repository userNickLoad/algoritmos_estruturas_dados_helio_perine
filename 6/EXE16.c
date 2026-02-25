#include <stdio.h>

#define int64 unsigned long long int

double power(int start, int end, double base, double past){

    for(start++; start <= end; start++){
        past *= base;
    }

    return past;
}

int64 fatorial(int start, int end, int64 past){
    for(start++; start <= end; start++){
        past *= start;
    }
    return past;
}

double exponencial(double x, int n){
    double sum = x, power_p = x;
    int64 fatorial_p = 1;

    for(int i = 2; i <= n; i++){
        power_p = power((i-1), i, x, power_p);
        fatorial_p = fatorial((i-1), i, fatorial_p);

        sum += power_p / fatorial_p;

        printf("%lf\n", sum);
    }

    return sum;
}

int main(void){
    double x;
    int n;

    printf("Enter a number: ");
    scanf("%lf", &x);

    printf("Enter the amount of terms: ");
    scanf("%d", &n);

    printf("O exponencial de %lf eh: %lf", x, exponencial(x, n));
    
    return 0;
}