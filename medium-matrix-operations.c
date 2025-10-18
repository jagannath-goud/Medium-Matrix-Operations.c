#include <stdio.h>

// Function to input a matrix
void inputMatrix(int matrix[10][10], int rows, int cols) {
    printf("Enter elements of the matrix (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display a matrix
void displayMatrix(int matrix[10][10], int rows, int cols) {
    printf("\nMatrix (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix addition
void addMatrix(int A[10][10], int B[10][10], int C[10][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

// Function for matrix multiplication
void multiplyMatrix(int A[10][10], int B[10][10], int C[10][10], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Function for matrix transpose
void transposeMatrix(int A[10][10], int T[10][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            T[j][i] = A[i][j];
        }
    }
}

int main() {
    int A[10][10], B[10][10], C[10][10], T[10][10];
    int r1, c1, r2, c2, choice;

    printf("Matrix Operations:\n");
    printf("1. Addition\n2. Multiplication\n3. Transpose\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter rows and columns for both matrices: ");
            scanf("%d %d", &r1, &c1);
            printf("\nMatrix A:\n");
            inputMatrix(A, r1, c1);
            printf("\nMatrix B:\n");
            inputMatrix(B, r1, c1);
            addMatrix(A, B, C, r1, c1);
            printf("\nResultant Matrix (A + B):\n");
            displayMatrix(C, r1, c1);
            break;

        case 2:
            printf("Enter rows and columns of Matrix A: ");
            scanf("%d %d", &r1, &c1);
            printf("Enter rows and columns of Matrix B: ");
            scanf("%d %d", &r2, &c2);

            if (c1 != r2) {
                printf("\nMatrix multiplication not possible (columns of A != rows of B).\n");
                return 0;
            }

            printf("\nMatrix A:\n");
            inputMatrix(A, r1, c1);
            printf("\nMatrix B:\n");
            inputMatrix(B, r2, c2);
            multiplyMatrix(A, B, C, r1, c1, c2);
            printf("\nResultant Matrix (A × B):\n");
            displayMatrix(C, r1, c2);
            break;

        case 3:
            printf("Enter rows and columns of the matrix: ");
            scanf("%d %d", &r1, &c1);
            inputMatrix(A, r1, c1);
            transposeMatrix(A, T, r1, c1);
            printf("\nTranspose of the Matrix:\n");
            displayMatrix(T, c1, r1);
            break;

        default:
            printf("\nInvalid choice! Please select 1, 2, or 3.\n");
    }

    return 0;
}
