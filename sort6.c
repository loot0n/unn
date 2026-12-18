#include <stdio.h>
#include <stdlib.h>

static long long sliyat(int *arr, int *temp, int left, int mid, int right){
    long long count = 0;
    int i = left;
    int j = mid;
    int pos = left;
    while(i < mid && j < right){
        if(arr[i] <= arr[j]){
            temp[pos++] = arr[i++];
        } else{
            count += mid - i;
            temp[pos++] = arr[j++];
        }
    }
    while(i < mid)
        temp[pos++] = arr[i++];
    while(j < right)
        temp[pos++] = arr[j++];

    for(int k = left; k < right; k++){
        arr[k] = temp[k];
    }
    return count;
}

static long long poschitat_inversii(int *arr, int *temp, int left, int right){
    if(right - left <= 1)
        return 0;

    int mid = left + (right - left) / 2;
    long long count = poschitat_inversii(arr, temp, left, mid);
    count += poschitat_inversii(arr, temp, mid, right);
    return count + sliyat(arr, temp, left, mid, right);
}

int main(void){
    int n;
    scanf("%d", &n);

    int *arr = malloc((size_t)n * sizeof *arr);
    int *temp = malloc((size_t)n * sizeof *temp);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    printf("%lld\n", poschitat_inversii(arr, temp, 0, n));
    free(temp);
    free(arr);
    return 0;
}
