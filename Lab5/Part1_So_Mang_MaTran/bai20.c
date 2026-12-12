#include <stdio.h>

void count_frequency(int a[], int n) {
    int da_duyet[100] = {0};
    for (int i = 0; i < n; i++) {
        if (da_duyet[i] == 1) continue;
        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
                da_duyet[j] = 1;
            }
        }
        printf("Phan tu %d xuat hien %d lan\n", a[i], dem);
    }
}

int main() {
    int a[] = {1, 2, 2, 3, 4, 4, 4}, n = 7;
    count_frequency(a, n);
    return 0;
}
