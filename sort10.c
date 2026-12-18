#include <stdio.h>
#include <stdlib.h>

void sortirovat_012(int *arr, int n){
    int low = 0;
    int mid = 0;
    int high = n - 1;
    while(mid <= high){
        if(arr[mid] == 0){
            int temp = arr[mid];
            arr[mid] = arr[low];
            arr[low] = temp;
            low++;
            mid++;
        } else if(arr[mid] == 1){
            mid++;
        } else{
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;
            high--;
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

    sortirovat_012(arr, n);
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
