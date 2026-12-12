#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char sex[10];
    int birthyear;
    char phone_number[15];
    float salary;
};

int main() {
    struct Employee emp = {101, "Ng Le Quoc Vuong", "Male", 2008, "0905012980", 150.000};
    printf("ID: %d Name: %s Sex: %s Year: %d Phone: %s Salary: %.2f\n",
           emp.id, emp.name, emp.sex, emp.birthyear, emp.phone_number, emp.salary);

    return 0;
}
