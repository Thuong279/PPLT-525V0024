#include <stdio.h>

int areEqual(int r, int c, int A[r][c], int B[r][c]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (A[i][j] != B[i][j]) {
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    int r = 2, c = 3;

    int A[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int B[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int C[2][3] = {
        {1, 2, 3},
        {4, 5, 9}
    };

    if (areEqual(r, c, A, B)) {
        printf("Ma tran A va B BANG nhau.\n");
    } else {
        printf("Ma tran A va B KHONG bang nhau.\n");
    }

    if (areEqual(r, c, A, C)) {
        printf("Ma tran A va C BANG nhau.\n");
    } else {
        printf("Ma tran A va C KHONG bang nhau.\n");
    }

    return 0;
}
