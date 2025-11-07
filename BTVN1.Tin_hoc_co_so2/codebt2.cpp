#include <stdio.h>

int main() {
    int x, y;

    // Nhap hai so nguyên tu ban phim
    printf("Nhap so nguyen x: ");
    scanf("%d", &x);
    printf("Nhap so nguyen y: ");
    scanf("%d", &y);

    // Toan tu so hoc
    printf("Tong: %d + %d = %d\n", x, y, x + y);
    printf("Hieu: %d - %d = %d\n", x, y, x - y);
    printf("Tich: %d * %d = %d\n", x, y, x * y);

    // Kiem tra chia cho 0 truoc khi thuc hien phep chia
    if (y != 0) {
        printf("Thuong: %d / %d = %d\n", x, y, x / y);
        printf("Phan du: %d %% %d = %d\n", x, y, x % y);
    } else {
        printf("Khong the chia cho 0!\n");
    }

    // Toan tu so sanh
    if (x > y) {
        printf("%d lon hon %d\n", x, y);
    } else if (x < y) {
        printf("%d nho hon %d\n", x, y);
    } else {
        printf("%d bang %d\n", x, y);
    }

    return 0;
}