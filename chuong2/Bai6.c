#include <stdio.h>
int main() {
    int n, tong = 0, dem = 0;
    float tb;
    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &n);
        if (n == 0) break;
        tong += n;
        dem++;
    }
    if (dem > 0) {
        tb = (float)tong / dem;
        printf("Tong: %d\n", tong);
        printf("Trung binh: %.1f\n", tb);
    } else {
        printf("Khong co so nao duoc nhap\n");
    }
    return 0;
}

