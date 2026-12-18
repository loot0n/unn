#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int *data;
    int size;
    int capacity;
} Stek;

int pustoy(const Stek *stack){
    return stack->size == 0;
}

void izmenit_vmestimost(Stek *stack, int capacity){
    int *data = realloc(stack->data, capacity * sizeof *data);
    if(data == NULL){
        free(stack->data);
        exit(1);
    }
    stack->data = data;
    stack->capacity = capacity;
}

void dobavit(Stek *stack, int value){
    if(stack->size == stack->capacity){
        izmenit_vmestimost(stack, stack->capacity * 2);
    }
    stack->data[stack->size++] = value;
}

int posmotret_verhniy(const Stek *stack, int *value){
    if(pustoy(stack)){
        return 0;
    }
    *value = stack->data[stack->size - 1];
    return 1;
}

int izvlech(Stek *stack, int *value){
    if(!posmotret_verhniy(stack, value)){
        return 0;
    }
    stack->size--;
    if(stack->capacity > 4 && stack->size < stack->capacity / 4){
        izmenit_vmestimost(stack, stack->capacity / 2);
    }
    return 1;
}

void vyvesti_stek(const Stek *stack){
    printf("stack:");
    for(int i = 0; i < stack->size; i++){
        printf(" %d", stack->data[i]);
    }
    printf(" (capacity %d)\n", stack->capacity);
}

int main(void){
    Stek stack = {NULL, 0, 4};
    izmenit_vmestimost(&stack, 4);

    for(int i = 1; i <= 10; i++){
        dobavit(&stack, i);
        if(i == 4 || i == 5 || i == 10){
            vyvesti_stek(&stack);
        }
    }

    for(int i = 0; i < 7; i++){
        int value;
        if(izvlech(&stack, &value)){
            printf("pop: %d\n", value);
        }
    }
    vyvesti_stek(&stack);

    free(stack.data);
    return 0;
}
