#include <stdio.h>

int main() {
    int num;
    int sum;
    printf ("moi ban nhap vao so nguyen");
    scanf("%d",&num);
    if (num<1||num>10) {
        printf ("so ban nhap k hop le");
        return 0;
    }else {
        for (int i=1;i<=10;i++) {
            sum= num*i;
            printf ("%d*%d=%d\n",i,num,sum);
        }
        return 0;
    }
}