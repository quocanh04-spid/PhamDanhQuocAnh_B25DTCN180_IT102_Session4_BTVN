#include <stdio.h>

int main() {
    int namSinh, tuoi;
    float diemTB;
    int namHienTai = 2025; // co the thay doi tuy nam hien tai

    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    // Kiem tra nam sinh hop le
    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le\n");
        return 0;
    }

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    // Tinh tuoi
    tuoi = namHienTai - namSinh;

    // Xep loai hoc luc
    char hocLuc[20];
    if (diemTB < 5.0)
        sprintf(hocLuc, "Yeu");
    else if (diemTB < 6.5)
        sprintf(hocLuc, "Trung binh");
    else if (diemTB < 8.0)
        sprintf(hocLuc, "Kha");
    else
        sprintf(hocLuc, "Gioi");

    // In ket qua
    printf("\nThong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Hoc luc: %s\n", hocLuc);

    return 0;
}

