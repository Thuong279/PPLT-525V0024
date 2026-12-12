#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void sortBySalary(struct Employee arr[], int n) {
    struct Employee temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i].salary > arr[j].salary) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0900512908", 120.000},
        {2, "Truc", "Female", 2001, "0393874990", 110.000},
        {3, "Trang", "Male", 1995, "0803868468", 200.000}
    };

    sortBySalary(list, 3);

    for (int i = 0; i < 3; i++) {
        printf("%d %s %.1f\n", list[i].id, list[i].name, list[i].salary);
    }

    return 0;
}
