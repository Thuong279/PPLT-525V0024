#include <stdio.h>

void countFrequency(int arr[], int n) {
    if (n <= 0) return;

    int visited[n];
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("Phan tu %d xuat hien %d lan\n", arr[i], count);
    }
}

int main() {
    int arr[] = {2, 3, 2, 5, 3, 8, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Tan suat xuat hien cua cac phan tu:\n");
    countFrequency(arr, n);

    return 0;
}
