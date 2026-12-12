#include <stdio.h>
#include <string.h>

int main() {
    FILE *inputFile, *outputFile;
    char word[100];
    int i, length;

    inputFile = fopen("input02.txt", "r");
    if (inputFile == NULL) {
        printf("Cannot open input02.txt\n");
        return 1;
    }

    outputFile = fopen("output02.txt", "w");
    for (i = 1; i <= 5; i++) {
        fscanf(inputFile, "%s", word);
        length = strlen(word);
        fprintf(outputFile, "String %d length = %d\n", i, length);
    }

    fclose(inputFile);
    fclose(outputFile);
    return 0;
}
