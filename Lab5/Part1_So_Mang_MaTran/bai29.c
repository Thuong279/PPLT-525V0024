#include <stdio.h>

void transpose_matrix(int r, int c, int A[][100], int AT[][100]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) AT[j][i] = A[i][j];
    }
}

int main() {
    int A[100][100] = {{1, 2, 3}, {4, 5, 6}};
    int AT[100][100];
    transpose_matrix(2, 3, A, AT);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", AT[i][j]);
        printf("\n");
    }
    return 0;
}
