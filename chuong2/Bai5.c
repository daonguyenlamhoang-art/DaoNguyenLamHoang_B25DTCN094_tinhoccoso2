#include <stdio.h>
int main() {
    int chon, a, b;
    while (1) {
        printf("Menu:\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);
        if (chon == 4) {
            printf("Chuong trinh ket thuc!\n");
            break;
        }
        printf("Nhap so thu nhat: ");
        scanf("%d", &a);
        printf("Nhap so thu hai: ");
        scanf("%d", &b);
        if (chon == 1)
            printf("Tong hai so la: %d\n", a + b);
        else if (chon == 2)
            printf("Hieu hai so la: %d\n", a - b);
        else if (chon == 3)
            printf("Tich hai so la: %d\n", a * b);
        else
            printf("Chuc nang khong hop le\n");
    }
    return 0;
}

