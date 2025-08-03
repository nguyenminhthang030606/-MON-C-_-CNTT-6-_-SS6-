#include <stdio.h>

int main () {
    float a,b;
    int choice;
    printf("moi ban nhap vao so a:");
    scanf("%f",&a);
    printf("moi ban nha la so b:");
    scanf("%f",&b);
    do {
        printf ("\n===CALCULATOR===\n");
        printf ("1. tong 2 so\n");
        printf ("2. hieu 2 so\n");
        printf ("3. tich 2 so\n");
        printf ("4. thuong 2 so\n");
        printf ("5. Thoat");
        scanf ("%d",&choice);

        switch (choice) {
            case 1:
                printf ("tong: %.2f + %.2f= %.2f",a,b,a+b);
                break;
            case 2:
                printf ("hieu: .%2f - %.2f= %.2f",a,b,a-b);
                break;
            case 3:
                printf ("tich: %.2f * %.2f= %.2f",a,b,a*b);
                break;
            case 4:
                if (a!=0&&b!=0) {
                    printf ("tich: %.2f / %.2f= %.2f",a,b,a/b);
                }else {
                    printf ("khong the chia het cho 0");
                }
                break;
            case 5:
                printf("ban da thoat chuong trinh");
                break;
                default:
                printf (" lua chon khong hop le moi ban chon lai");
        }
    }while (choice!=5);
    return 0;
}