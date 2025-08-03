#include <stdio.h>

int main() {
    int n;
    int digits[100];
    int count = 0;
    printf("Nhap vao so nguyen bat ky: ");
    if (scanf("%d", &n) != 1) {
        printf("Du lieu nhap khong hop le.\n");
        return 1;
    }
    if (n < 0) {
        printf("So am, dau tru: -\n");
        n = -n;
    }
    if (n == 0) {
        printf("Chu so: 0\n");
        return 0;
    }
    while (n > 0) {
        digits[count] = n % 10;
        n /= 10;
        count++;
    }
    printf("Cac chu so trong so da nhap la:\n");
    for (int i = count - 1; i >= 0; i--) {
        printf("%d ", digits[i]);
    }
    printf("\n");
    return 0;
}