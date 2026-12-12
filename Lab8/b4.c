#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void findById(struct Employee arr[], int n, int targetId) {
    for (int i = 0; i < n; i++) {
        if (arr[i].id == targetId) {
            printf("Found: %d %s %s %d %s %.1f\n",
                   arr[i].id, arr[i].name, arr[i].sex,
                   arr[i].birthyear, arr[i].phone_number, arr[i].salary);
            return;
        }
    }
    printf("Not found ID %d\n", targetId);
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0905012980", 120.000},
        {2, "Trang", "Female", 2001, "0394494983", 110.000},
        {3, "Truc", "Male", 1995, "09748794948", 200.000}
    };

    findById(list, 3, 2);

    return 0;
}
