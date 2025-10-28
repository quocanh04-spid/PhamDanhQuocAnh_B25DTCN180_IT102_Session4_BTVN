#include <stdio.h>

int main() {
    int n;

    // Nhap so nguyen
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Kiem tra chan le
    if (n % 2 == 0) {
        printf("So vua nhap la so chan\n");
    } else {
        printf("So vua nhap la so le\n");
    }

    return 0;
}

