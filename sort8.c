#include <stdio.h>
#include <stdlib.h>

void proseyat_vniz(int *arr, int n, int i){
    while(i < n / 2){
        int child = 2 * i + 1;
        if(child + 1 < n && arr[child + 1] > arr[child]){
            child++;
        }
        if(arr[i] >= arr[child]){
            return;
        }

        int temp = arr[i];
        arr[i] = arr[child];
        arr[child] = temp;
        i = child;
    }
}

void vyvesti_max(int *arr, int n, int k){
    for(int i = n / 2 - 1; i >= 0; i--){
        proseyat_vniz(arr, n, i);
    }
    for(int last = n - 1; last >= 0 && k > 0; last--, k--){
        printf("%d\n", arr[0]);
        int max = arr[0];
        arr[0] = arr[last];
        arr[last] = max;
        proseyat_vniz(arr, last, 0);
    }
}

int main(void){
    int n, k;
    scanf("%d%d", &n, &k);

    int *arr = malloc((size_t)n * sizeof *arr);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    vyvesti_max(arr, n, k);
    free(arr);
    return 0;
}
