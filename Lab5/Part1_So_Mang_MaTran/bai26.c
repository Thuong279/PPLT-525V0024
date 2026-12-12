#include <stdio.h>

void subtract_matrices(int r, int c, int A[][100], int B[][100], int C[][100]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) C[i][j] = A[i][j] - B[i][j];
    }
}

int main() {
    int A[100][100] = {{5, 6}, {7, 8}};
    int B[100][100] = {{1, 2}, {3, 4}};
    int C[100][100];
    subtract_matrices(2, 2, A, B, C);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", C[i][j]);
        printf("\n");
    }
    return 0;
}
