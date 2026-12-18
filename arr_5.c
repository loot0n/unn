#include <stdio.h>
#include <stdlib.h>

int **sozdat_matritsu(int rows, int cols){
    int **a = malloc(rows * sizeof *a);
    for(int i = 0; i < rows; i++){
        a[i] = calloc(cols, sizeof *a[i]);
    }
    return a;
}

void osvobodit_matritsu(int **a, int rows){
    for(int i = 0; i < rows; i++){
        free(a[i]);
    }
    free(a);
}

void vvesti_matritsu(int **a, int rows, int cols){
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            scanf("%d", &a[i][j]);
        }
    }
}

void vyvesti_matritsu(int **a, int rows, int cols){
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

int main(void){
    int m, k, n;
    scanf("%d%d%d", &m, &k, &n);

    int **a = sozdat_matritsu(m, k);
    int **b = sozdat_matritsu(k, n);
    int **c = sozdat_matritsu(m, n);
    vvesti_matritsu(a, m, k);
    vvesti_matritsu(b, k, n);

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            for(int t = 0; t < k; t++){
                c[i][j] += a[i][t] * b[t][j];
            }
        }
    }

    puts("A:");
    vyvesti_matritsu(a, m, k);
    puts("B:");
    vyvesti_matritsu(b, k, n);
    puts("C:");
    vyvesti_matritsu(c, m, n);

    osvobodit_matritsu(a, m);
    osvobodit_matritsu(b, k);
    osvobodit_matritsu(c, m);
    return 0;
}
