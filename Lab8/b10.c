#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

int deleteById(struct Employee arr[], int n, int targetId) {
    for (int i = 0; i < n; i++) {
        if (arr[i].id == targetId) {
            for (int j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            return n - 1;
        }
    }
    return n;
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0948398348", 120.000},
        {2, "Truc", "Female", 2001, "0382938293", 110.000},
        {3, "Trang", "Male", 1995, "03284938493", 200.000}
    };

    int n = 3;
    n = deleteById(list, n, 2);

    for (int i = 0; i < n; i++) {
        printf("%d %s %.1f\n", list[i].id, list[i].name, list[i].salary);
    }

    return 0;
}
