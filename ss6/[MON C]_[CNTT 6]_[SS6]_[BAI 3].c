#include <stdio.h>

int main() {
    int num;
    int sum=0;
    printf ("moi ban nhap vao so nguyen duong");
    scanf("%d",&num);
    if (num <=0) {
        printf ("so ban nhap k hop le");
    }else {
        for (int i=1;i<=num;i++) {
        sum+=i;
        }
        printf ("%d",sum);
    }
    return 0;
}