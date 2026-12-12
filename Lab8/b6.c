#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void sortByBirthyear(struct Employee arr[], int n) {
    struct Employee temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i].birthyear > arr[j].birthyear) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0948398498", 120.000},
        {2, "Truc", "Female", 2001, "08439849384", 110.000},
        {3, "Trang", "Male", 1995, "0903984899", 200.000}
    };

    sortByBirthyear(list, 3);

    for (int i = 0; i < 3; i++) {
        printf("%d %s %d\n", list[i].id, list[i].name, list[i].birthyear);
    }

    return 0;
}
