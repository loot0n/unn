#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n;
    scanf("%d", &n);
    int *arr = malloc((size_t)n * sizeof *arr);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    long long sum = arr[0];
    long long max = arr[0];
    int start = 0;
    int max_start = 0;
    int max_end = 0;

    for(int i = 1; i < n; i++){
        if(sum < 0){
            sum = arr[i];
            start = i;
        } else{
            sum += arr[i];
        }
        if(sum > max){
            max = sum;
            max_start = start;
            max_end = i;
        }
    }

    printf("sum: %lld, indexes: [%d, %d]\n", max, max_start, max_end);
    free(arr);
    return 0;
}
