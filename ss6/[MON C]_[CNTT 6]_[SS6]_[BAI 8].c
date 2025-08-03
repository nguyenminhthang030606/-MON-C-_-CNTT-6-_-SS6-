#include <stdio.h>

int main() {
    int a, b, bcnn, max;

    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong.\n");
        return 1;
    }
    if (a > b) {
        max = a;
    } else {
        max = b;
    }
    bcnn = max;
    while (bcnn <= a * b) {
        if (bcnn % a == 0 && bcnn % b == 0) {
            break;
        }
        bcnn++;
    }
    printf("Boi chung nho nhat cua %d va %d la: %d\n", a, b, bcnn);
    return 0;
}