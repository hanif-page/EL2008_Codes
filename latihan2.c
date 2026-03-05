#include <stdio.h>

// Problem: Matrix Multiplication of MxN matrix size

int main() {

    // example of 2x2
    int m1, n1, m2, n2;
    
    printf("Input M1 N1 : ");
    scanf("%d %d", &m1, &n1);

    printf("Input M2 N2 : ");
    scanf("%d %d", &m2, &n2);

    if(n1 != m2){
        printf("Matrix can't be multiplied");
    }
    else{
        int matrix1[m1][n1];
        int matrix2[m2][n2];
        int matrix3[m1][n2];

        printf("Input for Matrix 1:\n");
        for(int i = 0; i < m1; i++){
            for(int j = 0; j < n1; j++){
                scanf("%d", &matrix1[i][j]);
            }
        }
        printf("Input for Matrix 2:\n");
        for(int i = 0; i < m2; i++){
            for(int j = 0; j < n2; j++){
                scanf("%d", &matrix2[i][j]);
            }
        }

        int pivot = n1; // pivot must be equat to m2 or n1
        
        for(int i = 0; i < m1; i++){
            for(int j = 0; j < n2; j++){
                matrix3[i][j] = 0;

                // running the adding process with the pivot
                for(int k = 0; k < pivot; k++){
                    matrix3[i][j] += matrix1[i][k] * matrix2[k][j];
                }
            }
        }

        // print the matrix 1, 2, and 3
        printf("\nMatrix 1:\n");
        for(int i = 0; i < m1; i++){
            for(int j = 0; j < n1; j++){
                printf("%d ", matrix1[i][j]);
            }
            printf("\n");
        }
        printf("\nMatrix 2:\n");
        for(int i = 0; i < m2; i++){
            for(int j = 0; j < n2; j++){
                printf("%d ", matrix2[i][j]);
            }
            printf("\n");
        }
        printf("\nMatrix 3:\n");
        for(int i = 0; i < m1; i++){
            for(int j = 0; j < n2; j++){
                printf("%d ", matrix3[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}