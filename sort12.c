#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define BASE 256
#define FLIP UINT32_C(0x80000000)

static void sort_razryadami(uint32_t *arr, int n){
    uint32_t *temp = malloc((size_t)n * sizeof *temp);
    for(int shift = 0; shift < 32; shift += 8){
        int count[BASE] = {0};
        for(int i = 0; i < n; i++){
            unsigned digit = (arr[i] >> shift) & (BASE - 1);
            count[digit]++;
        }
        for(int i = 1; i < BASE; i++){
            count[i] += count[i - 1];
        }
        for(int i = n - 1; i >= 0; i--){
            unsigned digit = (arr[i] >> shift) & (BASE - 1);
            temp[--count[digit]] = arr[i];
        }
        for(int i = 0; i < n; i++){
            arr[i] = temp[i];
        }
    }
    free(temp);
}

void sort_znakovye(int *arr, int n){
    uint32_t *keys = malloc((size_t)n * sizeof *keys);
    for(int i = 0; i < n; i++){
        keys[i] = (uint32_t)arr[i] ^ FLIP;
    }

    sort_razryadami(keys, n);
    for(int i = 0; i < n; i++){
        arr[i] = (int)((long long)keys[i] - FLIP);
    }
    free(keys);
}

int main(void){
    int n;
    scanf("%d", &n);

    int *arr = malloc((size_t)n * sizeof *arr);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    sort_znakovye(arr, n);
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
