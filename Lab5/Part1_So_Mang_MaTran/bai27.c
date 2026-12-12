#include <stdio.h>

void multiply_matrices(int r1, int c1, int c2, int A[][100], int B[][100], int C[][100]) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) C[i][j] += A[i][k] * B[k][j];
        }
    }
}

int main() {
    int A[100][100] = {{1, 2}, {3, 4}};
    int B[100][100] = {{5, 6}, {7, 8}};
    int C[100][100];
    multiply_matrices(2, 2, 2, A, B, C);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", C[i][j]);
        printf("\n");
    }
    return 0;
}
