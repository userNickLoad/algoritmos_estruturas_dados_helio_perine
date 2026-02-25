#include <stdio.h>
#include <malloc.h>

void stringfy(char* s, int bin,  unsigned short int size){
    for (int i = size - 1; i >= 0; i--){
        s[i] = (char) (bin & 1) + 48;
        bin = bin >> 1;
    }

    s[size] = '\0';
}

char* stringfy_binint(int bin){
    unsigned short int size = (sizeof(int) * 8)+1;

    char* s = (char *) malloc(size);

    printf("\tTamanho da string usada: %d\n", size);

    stringfy(s, bin, size);

    return s;
}

char* stringfy_binchar(char bin){
    unsigned short int size = (sizeof(char) * 8)+1;

    char* s = (char *) malloc(size);

    printf("\tTamanho da string usada: %d\n", size);

    stringfy(s, bin, size);

    return s;
}

int main(void){
    int a;
    char b;
    char *i, *c, *ii, *ic;

    printf("Enter a int number: ");
    scanf("%d", &a);
    
    printf("\n\n");
    
    i = stringfy_binint(a);
    
    printf("\tThe corespondin binary to %d is: %s\n", a, i);

    free(i);

    ii = stringfy_binint(~a);
    
    printf("\tThe corespondin binary to %d is: %s\n", ~a, i);

    free(ii);

    printf("\n\n");
    fflush(stdin);
    printf("Enter a char: ");
    scanf("%c", &b);

    printf("\n\n");
    
    c = stringfy_binchar(b);
    
    printf("\tThe corespondin binary to %c is: %s\n", b, c);

    free(c);

    ic = stringfy_binchar(~b);
    
    printf("\tThe corespondin binary to %c is: %s\n", ~b, ic);

    free(ic);

}