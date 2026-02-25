#include <stdio.h>
#include <malloc.h>
#include <conio.h>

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
    
    List list_primos;

    init_list(&list_primos);

    ladd(&list_primos, 2);
    ladd(&list_primos, 3);
    ladd(&list_primos, 4);

    Node *crr = list_primos.head; 
    
    int i = 0;
    while(crr != NULL){
        printf("o elemento %d eh igual a %d;\n", i, crr->value);
        crr = crr->next;
        i++;
    }
    

    return 0;
}