#include <stdio.h>

unsigned long long int serial_fatorial(unsigned short int start, unsigned short int end, unsigned long long int past){
    for (start++; start <= end; start++){
        past *= start;
        printf("%ld\n", past);
    }
    
    return past;
}

double serial_power(unsigned short int start, unsigned short int end, double base, double past){
    for (start++ ; start <= end; start++){
        past *= base;
    }
    printf("i: %lf;\n", past);
    return past;
}

double sin_f(double x, unsigned short int n){

    unsigned long long int f_past = 1;
    double p_past = x;
    unsigned short int start_past = 1;

    double sum = x;

    for(int i = 1; i <= n; i++){
        p_past = serial_power(start_past, (2*i+1), x, p_past);
        f_past = serial_fatorial(start_past, (2*i+1), f_past);

        start_past = (2*i+1);

        printf("i: %i; p: %lf, f: %ld, sum: %lf\n", i, p_past, f_past, sum);

        sum += (i & 0x1 ? -(double)p_past / f_past : (double)p_past / f_past);
    }

    return sum;
}

int main(void){
    

    printf("%lf", sin_f(6.2830, 6));
    
    return 0;
}