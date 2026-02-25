#include <stdio.h>
#include <malloc.h>
#include <time.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct {
    int length;
    Node *head;
    Node *tail;
} List;

void init_list(List *l){
    l->length = 0;
    l->head = NULL;
    l->tail = NULL;
}

void ladd(List *l, int value){
    Node *new = malloc(sizeof *new);

    if (new == NULL) return; 

    new->value = value;
    new->next = NULL;

    if(l->length == 0){
        l->head = new;
        l->tail = new;
    }else{
        l->tail->next = new;
        l->tail = new;
    }

    l->length++;
}

int main(void){

    clock_t start, end;
    double time_spent;

    start = clock();
    
    List list_primos;

    init_list(&list_primos);

    unsigned short int * primos_nums = malloc(sizeof(unsigned short int) * 50000);

    for(int i = 1; i < 50000; i++){

        if(primos_nums[i] != 0xffff){
            ladd(&list_primos, (i+1));

            for(int p = i+i+1; p < 50000; p+=i+1){
                primos_nums[p] = 0xffff;
            }
        }
    }

    printf("Primos %d\n", list_primos.length);

    unsigned short int sum_multiples[50000];

    if(sum_multiples == NULL){
        fprintf(stderr, "Erro ao iniciar sum_multiples;");
        return -1;
    }

    for(int i = 1; i < 50000; i++){
        sum_multiples[i] = 1;

        if(primos_nums[i] != 0xffff){
            continue;
        }
        
        List dec_primos;
        init_list(&dec_primos);
        ladd(&dec_primos, 1);

        unsigned short int carry = i+1;
        
        Node *crr_primo = list_primos.head;

        while (carry > 1 && crr_primo != NULL && crr_primo->value <= carry)
        {
            if(carry % crr_primo->value != 0){
                crr_primo = crr_primo->next;
                continue;
            }

            if(i == 219){
                printf("Abacate e pera");
            }

            carry /= crr_primo->value; 

            Node *crr_dec_primos = dec_primos.head;
            unsigned short int original_length = dec_primos.length;

            while (crr_dec_primos != NULL && original_length > 0)
            {
                unsigned short int fator = crr_dec_primos->value * crr_primo->value;

                // ERRO: fator > dec_primos.tail->value não deixa adicionar divisores menores do que o ultimo que está na lista
                // ver outra forma de deixar a lista igual um set

                
                Node *crr_dec_uniq = dec_primos.head;
                int count = 0;
                while (crr_dec_uniq != NULL && fator < i+1)
                {
                    if(crr_dec_uniq->value == fator){
                        count++;
                    }
                    
                    crr_dec_uniq = crr_dec_uniq->next;
                }

                if(count == 0){
                    ladd(&dec_primos, fator);
                    sum_multiples[i] += fator;
                }
                    
                

                crr_dec_primos = crr_dec_primos->next;
                original_length--;
            }
            
        }
    }

    
    for(int i = 0; i < 50000; i++){
        printf("%d divisores naturais = %d\n\n", i+1, sum_multiples[i]);
    }
    
    printf("%d divisores naturais = %d\n\n", 220, sum_multiples[219]);
    printf("%d divisores naturais = %d\n\n", 284, sum_multiples[283]);

    end = clock();
    time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Time spend: %f",  time_spent);

    return 0;
}