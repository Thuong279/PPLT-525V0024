#include <stdio.h>

int main() {
    FILE *inputfile, *outputfile;
    int i, numbers, sum = 0;

    inputfile = fopen("input01.txt", "r");
    if (inputfile == NULL) {
        printf("cannot open input01.txt\n");
        return 1;
    }

    for (i = 1; i <= 20; i++) {
        fscanf(inputfile, "%d", &numbers);
        sum = sum + numbers;
    }
    fclose(inputfile);

    outputfile = fopen("output01.txt", "w");
    fprintf(outputfile, "sum=%d\n", sum);
    printf("sum=%d\n", sum);
    fclose(outputfile);

    return 0;
}
