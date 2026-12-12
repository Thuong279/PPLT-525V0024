#include <stdio.h>

int check_matrices_equal(int r1, int c1, int r2, int c2, int A[][100], int B[][100]) {
    if (r1 != r2 || c1 != c2) return 0;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            if (A[i][j] != B[i][j]) return 0;
        }
    }
    return 1;
}

int main() {
    int A[100][100] = {{1, 2}, {3, 4}};
    int B[100][100] = {{1, 2}, {3, 4}};
    if (check_matrices_equal(2, 2, 2, 2, A, B))
        printf("Hai ma tran bang nhau\n");
    else
        printf("Hai ma tran khong bang nhau\n");
    return 0;
}
