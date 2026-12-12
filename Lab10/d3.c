#include <stdio.h>

int isLeapYear(int year) {
    if (year % 400 == 0) {
        return 1;
    }
    if (year % 4 == 0 && year % 100 != 0) {
        return 1;
    }
    return 0;
}

int main() {
    int d, m, y, maxDays = 0, isValid = 1;
    printf("Enter day, month, year (dd mm yyyy): ");
    scanf("%d %d %d", &d, &m, &y);

    if (y >= 1 && m >= 1 && m <= 12 && d >= 1) {
        switch (m) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                maxDays = 31;
                break;
            case 4: case 6: case 9: case 11:
                maxDays = 30;
                break;
            case 2:
                if (isLeapYear(y) == 1) {
                    maxDays = 29;
                } else {
                    maxDays = 28;
                }
                break;
        }
        if (d > maxDays) {
            isValid = 0;
        }
    } else {
        isValid = 0;
    }

    if (isValid == 1) {
        printf("%02d/%02d/%04d is a VALID date.\n", d, m, y);
    } else {
        printf("%02d/%02d/%04d is an INVALID date.\n", d, m, y);
    }

    return 0;
}
