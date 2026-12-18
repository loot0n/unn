#include <stdio.h>
#include <stdlib.h>

void chetnye_vpered(int *arr, int n){
    int *out = malloc((size_t)n * sizeof *out);
    int pos = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] % 2 == 0)
            out[pos++] = arr[i];
    }
    for(int i = 0; i < n; i++){
        if(arr[i] % 2 != 0)
            out[pos++] = arr[i];
    }
    for(int i = 0; i < n; i++){
        arr[i] = out[i];
    }
    free(out);
}

int main(void){
    int n;
    scanf("%d", &n);

    int *arr = malloc((size_t)n * sizeof *arr);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    chetnye_vpered(arr, n);
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}
