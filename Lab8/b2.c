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
    struct Employee list[10] = {
        {1, "An", "Male", 2000, "0904574884", 120.000},
        {2, "Binh", "Male", 1998, "0383984848", 150.000},
        {3, "Chi", "Female", 2001, "0892838747", 110.000},
        {4, "Dung", "Male", 1995, "03928397448", 200.000},
        {5, "Em", "Female", 2003, "09732873729", 950.000},
        {6, "Giang", "Female", 1999, "0838928737", 140.000},
        {7, "Hung", "Male", 1997, "03299283884", 1750.000},
        {8, "Khanh", "Male", 2002, "0923748394", 105.000},
        {9, "Lan", "Female", 1996, "03028398493", 185.000},
        {10, "Minh", "Male", 2004, "0329832983", 900.000}
    };

    printf("Successfully created an array of 10 employees.\n");
    return 0;
}
