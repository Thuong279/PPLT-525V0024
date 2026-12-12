#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void findMaxSalary(struct Employee arr[], int n) {
    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].salary > arr[maxIdx].salary) {
            maxIdx = i;
        }
    }

    printf("Max salary: %d %s %.1f\n",
           arr[maxIdx].id, arr[maxIdx].name, arr[maxIdx].salary);
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "084398491", 120.000},
        {2, "Truc", "Female", 2001, "0974938343", 110.000},
        {3, "Trang", "Male", 1995, "0392839844", 200.000}
    };

    findMaxSalary(list, 3);

    return 0;
}
