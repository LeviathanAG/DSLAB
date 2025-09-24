#include <stdio.h>
#include <stdlib.h>

// Function to read matrix
void readMatrix(int **mat, int rows, int cols) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", *(mat + i) + j);
        }
}

// Function to display matrix
void displayMatrix(int **mat, int rows, int cols) {
    printf("\nMatrix:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++)
            printf("%d ", *(*(mat + i) + j));
        printf("\n");
    }
}

// Function to multiply matrices
void multiplyMatrices(int **A, int **B, int **C, int r1, int c1, int c2) {
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            *(*(C + i) + j) = 0;
            for(int k = 0; k < c1; k++)
                *(*(C + i) + j) += *(*(A + i) + k) * *(*(B + k) + j);
        }
    }
}

int main() {
    int r1, c1, r2, c2;
    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if(c1 != r2) {
        printf("Matrix multiplication not possible!\n");
        return 1;
    }

    // Allocate matrices dynamically
    int **A = (int **)malloc(r1 * sizeof(int *));
    int **B = (int **)malloc(r2 * sizeof(int *));
    int **C = (int **)malloc(r1 * sizeof(int *));

    for(int i = 0; i < r1; i++) A[i] = (int *)malloc(c1 * sizeof(int));
    for(int i = 0; i < r2; i++) B[i] = (int *)malloc(c2 * sizeof(int));
    for(int i = 0; i < r1; i++) C[i] = (int *)malloc(c2 * sizeof(int));

    printf("Enter elements of Matrix A:\n");
    readMatrix(A, r1, c1);

    printf("Enter elements of Matrix B:\n");
    readMatrix(B, r2, c2);

    multiplyMatrices(A, B, C, r1, c1, c2);

    printf("Matrix A:\n");
    displayMatrix(A, r1, c1);
    printf("Matrix B:\n");
    displayMatrix(B, r2, c2);
    printf("Product Matrix C = A * B:\n");
    displayMatrix(C, r1, c2);

    // Free memory
    for(int i = 0; i < r1; i++) free(A[i]);
    for(int i = 0; i < r2; i++) free(B[i]);
    for(int i = 0; i < r1; i++) free(C[i]);
    free(A); free(B); free(C);

    return 0;
}
