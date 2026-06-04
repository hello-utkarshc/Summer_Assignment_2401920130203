#include<stdio.h>
int diagonalSum(int** mat, int matSize, int* matColSize) {
    int sum = 0;
    for(int i = 0; i< matSize; i++){
        for(int j = 0; j< matSize; j++){
            if((i+j) == matSize-1 || i==j){
                sum= sum + mat[i][j];
            }
        }
    }
    return sum;
}

int main() {
    int row1[] = {1, 2, 3};
    int row2[] = {4, 5, 6};
    int row3[] = {7, 8, 9};
    int* mat[] = {row1, row2, row3};
    int result = diagonalSum(mat, 3, 0);
    printf("Diagonal Sum = %d\n", result);
    return 0;
}
