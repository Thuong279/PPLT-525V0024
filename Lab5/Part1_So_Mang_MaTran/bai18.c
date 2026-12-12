#include <stdio.h>

int count_duplicates(int a[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
                break;
            }
        }
    }
    return dem;
}

int main() {
    int a[] = {1, 2, 2, 3, 4, 4, 4}, n = 7;
    printf("So phan tu bi trung = %d\n", count_duplicates(a, n));
    return 0;
}
