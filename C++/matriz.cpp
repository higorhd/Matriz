#include <stdio.h>

int main() {
    int A[2][2] = {{1,2},{3, 4}};
    int B[2][2] = {{5,6}, {7, 8}};
    int C[2][2];

    printf("soma de matrizes 2x2: \n");
    for (int i = 0; i <2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf ("%d \t" , C[i][j]); //exibe o valor. e o (%d) é número inteiro e (\t) para dar espaço tab
        }
        printf("\n");
    }
    return 0;