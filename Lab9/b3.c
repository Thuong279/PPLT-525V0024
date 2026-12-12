#include <stdio.h>

int linearSearch(int numbers[], int count, int target) {
    int i;
    for (i = 0; i < count; i++) {
        if (numbers[i] == target) {
            return i;
        }
    }
    return -1;
}

int binarySearch(int numbers[], int count, int target) {
    int left = 0, right = count - 1, middle;
    while (left <= right) {
        middle = (left + right) / 2;
        if (numbers[middle] == target) {
            return middle;
        }
        if (numbers[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }
    return -1;
}

int main() {
    FILE *filePointer;
    char filename[100];
    int numbers[100], count = 0;
    int choice, target, position;

    printf("enter a filename: ");
    scanf("%s", filename);

    filePointer = fopen(filename, "r");
    if (filePointer == NULL) {
        printf("Cannot open file\n");
        return 1;
    }

    while (fscanf(filePointer, "%d", &numbers[count]) == 1) {
        count++;
    }
    fclose(filePointer);

    printf("1. Linear Search\n");
    printf("2. Binary Search (for sorted data)\n");
    printf("choose one of these search algorithms: ");
    scanf("%d", &choice);

    printf("enter a value to search for: ");
    scanf("%d", &target);

    if (choice == 1) {
        position = linearSearch(numbers, count, target);
    } else {
        position = binarySearch(numbers, count, target);
    }

    if (position != -1) {
        printf("Found at position: %d\n", position);
    } else {
        printf("not found\n");
    }

    return 0;
}
