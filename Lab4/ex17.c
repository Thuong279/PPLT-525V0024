#include <stdio.h>

void subtractMatrices(int r, int c, int A[r][c], int B[r][c], int C[r][c]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}

int main() {
    int r = 2, c = 3;

    int A[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    int B[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int C[2][3];

    subtractMatrices(r, c, A, B, C);

    printf("Ma tran hieu C (A - B):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
