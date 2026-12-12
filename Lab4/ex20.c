#include <stdio.h>

void transposeMatrix(int r, int c, int A[r][c], int T[c][r]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            T[j][i] = A[i][j];
        }
    }
}

int main() {
    int r = 2, c = 3;

    int A[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int T[3][2];

    transposeMatrix(r, c, A, T);

    printf("Ma tran ban dau A (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    printf("\nMa tran chuyen vi T (%dx%d):\n", c, r);
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%d\t", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}
