#include <stdio.h>
#include <math.h> // Thu vien toan hoc

int main() {
    double x;

    // Nhap so thuc
    printf("Nhap mot so thuc x: ");
    scanf("%lf", &x);

    // Tinh can bac hai
    double can_bac_hai = sqrt(x);

    // Tinh luy thua x^3
    double luy_thua = pow(x, 3);

    // In ket qua
    printf("Can bac hai cua %.2lf la %.2lf\n", x, can_bac_hai);
    printf("Luy thua bac 3 cua %.2lf la %.2lf\n", x, luy_thua);

    return 0;
}