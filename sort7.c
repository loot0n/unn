#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int nayti_po_nomeru(int *arr, int n, int k){
    int left = 0;
    int right = n - 1;
    while(left < right){
        int pivot = arr[left + rand() % (right - left + 1)];
        int i = left;
        int j = right;

        while(i <= j){
            while(arr[i] < pivot)
                i++;
            while(arr[j] > pivot)
                j--;
            if(i <= j){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                i++;
                j--;
            }
        }

        if(k <= j){
            right = j;
        } else if(k >= i){
            left = i;
        } else{
            return pivot;
        }
    }
    return arr[left];
}

int main(void){
    int n, k;
    scanf("%d%d", &n, &k);

    int *arr = malloc((size_t)n * sizeof *arr);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    srand((unsigned)time(NULL));
    printf("%d\n", nayti_po_nomeru(arr, n, k));
    free(arr);
    return 0;
}
