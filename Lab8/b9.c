#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void findYoungest(struct Employee arr[], int n) {
    int youngIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].birthyear > arr[youngIdx].birthyear) {
            youngIdx = i;
        }
    }

    printf("Youngest: %d %s %d\n",
           arr[youngIdx].id, arr[youngIdx].name, arr[youngIdx].birthyear);
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0983498344", 120.000},
        {2, "Truc", "Female", 2001, "084934893", 110.000},
        {3, "Trang", "Male", 1995, "09493493484", 200.000}
    };

    findYoungest(list, 3);

    return 0;
}
