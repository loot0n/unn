#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int row;
    int col;
    int value;
} Yacheyka;

int main(void){
    int rows, cols;
    scanf("%d%d", &rows, &cols);

    size_t cells = (size_t)rows * cols;
    int *matrix = malloc(cells * sizeof *matrix);

    size_t count = 0;
    for(size_t i = 0; i < cells; i++){
        scanf("%d", &matrix[i]);
        if(matrix[i] != 0){
            count++;
        }
    }

    Yacheyka *nonzero = malloc(count * sizeof *nonzero);
    size_t index = 0;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            int value = matrix[(size_t)i * cols + j];
            if(value != 0){
                nonzero[index].row = i;
                nonzero[index].col = j;
                nonzero[index].value = value;
                index++;
            }
        }
    }
    free(matrix);

    if(count == 0){
        printf("zero matrix\n");
    }
    for(size_t i = 0; i < count; i++){
        printf("(%d,%d)=%d\n", nonzero[i].row, nonzero[i].col, nonzero[i].value);
    }

    index = 0;
    printf("matrix:\n");
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            int value = 0;
            if(index < count && nonzero[index].row == i && nonzero[index].col == j){
                value = nonzero[index++].value;
            }
            printf("%d ", value);
        }
        printf("\n");
    }

    free(nonzero);
    return 0;
}
