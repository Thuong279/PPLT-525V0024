#include <stdio.h>

int countDuplicates(int arr[], int n) {
    if (n <= 1) return 0;
    int count = 0;
    int visited[n];
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) continue;

        int isDup = 0;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                isDup = 1;
                visited[j] = 1;
            }
        }
        if (isDup) {
            count++;
        }
    }
    return count;
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 2, 5, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    int duplicates = countDuplicates(arr, n);
    printf("So luong gia tri bi lap trong mang: %d\n", duplicates);

    return 0;
}
