#include <stdio.h>

int main() {
    int a, b;

    // Nhap hai so nguyen
    printf("Nhap so nguyen a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen b: ");
    scanf("%d", &b);

    // Kiem tra ca hai so co lon hon 0 khong
    if (a > 0 && b > 0) {
        printf("Ca hai so a va b deu lon hon 0.\n");
    } else {
        printf("Khong phai ca hai so deu lon hon 0.\n");
    }

    // Kiem tra it nhat mot so la so chan
    if (a % 2 == 0 || b % 2 == 0) {
        printf("It nhat mot trong hai so la so chan.\n");
    } else {
        printf("Khong co so nao la so chan.\n");
    }

    return 0;
}