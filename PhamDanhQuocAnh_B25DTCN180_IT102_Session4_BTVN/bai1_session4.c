#include <stdio.h>

int main() {
    int n;

    // Nhap so nguyen
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Kiem tra am, duong hay 0
    if (n > 0) {
        printf("So vua nhap la so duong\n");
    } else if (n < 0) {
        printf("So vua nhap la so am\n");
    } else {
        printf("So vua nhap la so 0\n");
    }

    return 0;
}

