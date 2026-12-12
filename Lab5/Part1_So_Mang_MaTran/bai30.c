#include <stdio.h>

void get_sub_matrix(int n, int A[][100], int temp[][100], int row, int col) {
    int r = 0, c = 0;
    for (int i = 0; i < n; i++) {
        if (i == row) continue;
        c = 0;
        for (int j = 0; j < n; j++) {
            if (j == col) continue;
            temp[r][c++] = A[i][j];
        }
        r++;
    }
}

double determinant(int n, int A[][100]) {
    if (n == 1) return A[0][0];
    if (n == 2) return A[0][0] * A[1][1] - A[0][1] * A[1][0];
    double det = 0;
    int temp[100][100], dau = 1;
    for (int j = 0; j < n; j++) {
        get_sub_matrix(n, A, temp, 0, j);
        det += dau * A[0][j] * determinant(n - 1, temp);
        dau = -dau;
    }
    return det;
}

int main() {
    int A[100][100] = {{1, 2}, {3, 4}};
    printf("Dinh thuc = %.0f\n", determinant(2, A));
    return 0;
}
