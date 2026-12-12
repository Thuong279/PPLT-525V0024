#include <stdio.h>

int search_key(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) return i;
    }
    return -1;
}

int main() {
    int a[] = {10, 20, 30, 40}, key = 30;
    int pos = search_key(a, 4, key);
    if (pos != -1)
        printf("Tim thay %d tai vi tri index %d\n", key, pos);
    else
        printf("Khong tim thay %d\n", key);
    return 0;
}
