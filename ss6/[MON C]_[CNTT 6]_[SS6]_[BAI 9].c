#include <stdio.h>

int main() {
    float a, b, c;
    float min, max;
    int choice;
    int entered = 0;
    do {
        printf("\n===MENU===\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Moi ban nhap vao so thu 1: ");
                scanf("%f", &a);
                printf("Moi ban nhap vao so thu 2: ");
                scanf("%f", &b);
                printf("Moi ban nhap vao so thu 3: ");
                scanf("%f", &c);
                entered = 1;
                break;
            case 2:
                if (entered) {
                    printf("Tong 3 so: %.2f + %.2f + %.2f = %.2f\n", a, b, c, a + b + c);
                } else {
                    printf("Vui long nhap 3 so truoc khi thuc hien tinh toan.\n");
                }
                break;
            case 3:
                if (entered) {
                    printf("Trung binh cong 3 so: (%.2f + %.2f + %.2f) / 3 = %.2f\n", a, b, c, (a + b + c) / 3);
                } else {
                    printf("Vui long nhap 3 so truoc khi thuc hien tinh toan.\n");
                }
                break;
            case 4:
                if (entered) {
                    min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat la: %.2f\n", min);
                } else {
                    printf("Vui long nhap 3 so truoc khi thuc hien tinh toan.\n");
                }
                break;
            case 5:
                if (entered) {
                    max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat la: %.2f\n", max);
                } else {
                    printf("Vui long nhap 3 so truoc khi thuc hien tinh toan.\n");
                }
                break;
            case 6:
                printf("Ban da thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon tu 1 den 6.\n");
        }
    } while (choice != 6);

    return 0;
}