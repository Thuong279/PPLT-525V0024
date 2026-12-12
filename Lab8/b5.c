#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

void countGender(struct Employee arr[], int n) {
    int male = 0, female = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].sex, "Male") == 0) {
            male++;
        } else {
            female++;
        }
    }

    printf("Male: %d\n", male);
    printf("Female: %d\n", female);
}

int main() {
    struct Employee list[3] = {
        {1, "An", "Male", 2000, "0900512980", 120.000},
        {2, "Trang", "Female", 2001, "0903349859", 110.000},
        {3, "Truc", "Male", 1995, "09493895835", 200.000}
    };

    countGender(list, 3);

    return 0;
}
