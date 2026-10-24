#include <stdio.h>
#include <stdlib.h>
#include <time.h>



int main() {
    int N, min, max, num, prev = 0;
    int sum = 0, even = 0, odd = 0;
    int max_num, min_num;
    int series = 1, max_series = 1;
    printf("type N: \n");
    scanf("%d", &N);
    if (N <= 0) 
        return 0;
    printf("type min and max: \n");
    scanf("%d %d", &min, &max);
    if (min > max) 
        return 0;
    srand(time(NULL));
    max_num = min;
    min_num = max;
    for (int i = 0; i < N; i++){
        num = min + rand() % (max - min + 1);
        printf("%d ", num);
        sum += num;
        if (num > max_num) 
            max_num = num;
        if (num < min_num) 
            min_num = num;
        if (num % 2 == 0) 
            even++;
        else 
            odd++;
        if (i > 0 && num > prev) 
            series++;
        else 
            series = 1;
        if (series > max_series) 
            max_series = series;
        prev = num;
    }
    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", (double)sum / N);
    printf("Max: %d\n", max_num);
    printf("Min: %d\n", min_num);
    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    printf("Longest increasing series: %d\n", max_series);
    return 0;
}