#include <stdio.h>

int main() {
    int a, b, ucln, min;
    printf("Nhap so nguyen thu 1: ");
    scanf("%d", &a);
    printf("Nhap so nguyen thu 2: ");
    scanf("%d", &b);
    if (a < b) {
        min = a;
    } else {
        min = b;
    }
    for (int i = 1; i <= min; i++) {
        if (a % i == 0 && b % i == 0) {
            ucln = i;
        }
    }
    printf("uoc chung lon nhat cua %d va %d la: %d\n", a, b, ucln);
    return 0;
}