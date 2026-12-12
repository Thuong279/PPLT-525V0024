#include <stdio.h>
#include <string.h>

typedef struct {
    char mssv[20];
    char hoTen[50];
    float diemPPLT;
    float diemDSTT;
    float diemToanTH;
    float dtb;
    char xepLoai;
} SinhVien;

SinhVien tinhDTB(SinhVien sv) {
    sv.dtb = (sv.diemPPLT + sv.diemDSTT + sv.diemToanTH) / 3.0f;
    return sv;
}

SinhVien tinhXepLoai(SinhVien sv) {
    if (sv.dtb >= 9.0) {
        sv.xepLoai = 'X';
    } else if (sv.dtb >= 7.0) {
        sv.xepLoai = 'K';
    } else if (sv.dtb >= 5.0) {
        sv.xepLoai = 'T';
    } else {
        sv.xepLoai = 'Y';
    }
    return sv;
}

int timSinhVien(SinhVien ds[], int n, char id[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].mssv, id) == 0) {
            return i;
        }
    }
    return -1;
}

int timSVThapNhat(SinhVien ds[], int n) {
    int minIdx = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].dtb < ds[minIdx].dtb) {
            minIdx = i;
        }
    }
    return minIdx;
}

int demSVKhaTroLen(SinhVien ds[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (ds[i].xepLoai == 'K') {
            count++;
        } else if (ds[i].xepLoai == 'X') {
            count++;
        }
    }
    return count;
}

int main() {
    int n = 3;
    SinhVien ds[3] = {
        {"52C0142", "Le Hoang Minh", 8.5, 8.0, 9.0, 0, ' '},
        {"525C0289", "Pham Ngoc Quynh Anh", 7.5, 7.0, 7.5, 0, ' '},
        {"525C0315", "Tran Quoc Bao", 4.5, 5.0, 4.0, 0, ' '}
    };

    for (int i = 0; i < n; i++) {
        ds[i] = tinhDTB(ds[i]);
        ds[i] = tinhXepLoai(ds[i]);
        printf("ID: %s | Name: %s | GPA: %.2f | Rank: %c\n",
               ds[i].mssv, ds[i].hoTen, ds[i].dtb, ds[i].xepLoai);
    }

    char searchID[] = "524H0289";
    int idx = timSinhVien(ds, n, searchID);
    if (idx != -1) {
        printf("\nFound ID %s: %s (GPA: %.2f)\n", searchID, ds[idx].hoTen, ds[idx].dtb);
    }

    int minIdx = timSVThapNhat(ds, n);
    printf("Lowest GPA student: %s (%.2f)\n", ds[minIdx].hoTen, ds[minIdx].dtb);
    printf("Students with Rank >= Kha: %d\n", demSVKhaTroLen(ds, n));

    return 0;
}
