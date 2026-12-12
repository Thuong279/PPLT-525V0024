#include <stdio.h>

void mergeArrays(int a[], int n1, int b[], int n2, int c[]) {
    for (int i = 0; i < n1; i++) {
        c[i] = a[i];
    }
    for (int i = 0; i < n2; i++) {
        c[n1 + i] = b[i];
    }
}

int main() {
    int a[] = {1, 3, 5};
    int b[] = {2, 4, 6, 8};

    int n1 = sizeof(a) / sizeof(a[0]);
    int n2 = sizeof(b) / sizeof(b[0]);

    int c[n1 + n2];

    mergeArrays(a, n1, b, n2, c);

    printf("Mang sau khi gop: ");
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");

    return 0;
}
