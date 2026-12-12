#include <stdio.h>

int countDuplicate(int a[], int n, int k) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == k) count++;
    }
    return count;
}

int main() {
    int a[] = {3, 7, 3, 2, 9, 3, 5};
    int n = 7, k = 3;
    int res = countDuplicate(a, n, k);
    printf("Value %d appears %d time(s) in the array.\n", k, res);
    return 0;
}
