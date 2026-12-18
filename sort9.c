#include <stdio.h>
#include <stdlib.h>

#define OFFSET 100
#define RANGE 201

void sort_podschetom(int *arr, int n){
    int count[RANGE] = {0};
    for(int i = 0; i < n; i++){
        count[arr[i] + OFFSET]++;
    }

    int pos = 0;
    for(int i = 0; i < RANGE; i++){
        for(int j = 0; j < count[i]; j++){
            arr[pos++] = i - OFFSET;
        }
    }
}

int main(void){
    int n;
    scanf("%d", &n);

    int *arr = malloc((size_t)n * sizeof *arr);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    sort_podschetom(arr, n);
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
