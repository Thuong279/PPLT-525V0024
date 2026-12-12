#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void printAll(struct Employee arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d %s %s %d %s %.1f\n",
               arr[i].id, arr[i].name, arr[i].sex,
               arr[i].birthyear, arr[i].phone_number, arr[i].salary);
    }
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0382873396", 120.000},
        {2, "Trang", "Female", 2001, "09073827372", 110.000},
        {3, "Truc", "Male", 1995, "0903773844", 200.000}
    };

    printAll(list, 3);
    return 0;
}
