#include <stdio.h>

void getSubmatrix(int n, int mat[n][n], int temp[n-1][n-1], int p) {
    int i = 0, j = 0;
    for (int row = 1; row < n; row++) {
        for (int col = 0; col < n; col++) {
            if (col == p) continue;
            temp[i][j++] = mat[row][col];
            if (j == n - 1) {
                j = 0;
                i++;
            }
        }
    }
}

int determinant(int n, int mat[n][n]) {
    if (n <= 0) return 0;
    if (n == 1) return mat[0][0];
    if (n == 2) return mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0];

    int det = 0;
    int sign = 1;
    int temp[n-1][n-1];

    for (int f = 0; f < n; f++) {
        getSubmatrix(n, mat, temp, f);
        det += sign * mat[0][f] * determinant(n - 1, temp);
        sign = -sign;
    }

    return det;
}

int main() {
    int n = 3;
    int mat[3][3] = {
        {6, 1, 1},
        {4, -2, 5},
        {2, 8, 7}
    };

    printf("Ma tran dau vao (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }

    int det = determinant(n, mat);
    printf("\nDinh thuc (Determinant) cua ma tran = %d\n", det);

    return 0;
}
