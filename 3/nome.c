#include <stdio.h>

void shift(char* c){
    int size = 20;

    for (int i = 0; i < size; i++){
        if ((int) c[i] > 96){
            c[i] =  (( int ) c[i]) - 32;
        }else{
            c[i] =  (( int ) c[i]) + 32;
        }
        
    }
}

int main(void){
    char nome[20];

    printf("Coloque o seu nome: ");

    scanf("%s", nome);

    shift(nome);

    printf("Seu nome maluco ai: %s", nome);
}