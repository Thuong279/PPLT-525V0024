#include <stdio.h>

void split_even_odd(int a[], int n, int chan[], int *n_chan, int le[], int *n_le) {
    *n_chan = 0;
    *n_le = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            chan[(*n_chan)++] = a[i];
        else
            le[(*n_le)++] = a[i];
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5, 6}, chan[10], le[10], n_chan, n_le;
    split_even_odd(a, 6, chan, &n_chan, le, &n_le);
    printf("So chan: ");
    for (int i = 0; i < n_chan; i++) printf("%d ", chan[i]);
    printf("\nSo le: ");
    for (int i = 0; i < n_le; i++) printf("%d ", le[i]);
    printf("\n");
    return 0;
}
