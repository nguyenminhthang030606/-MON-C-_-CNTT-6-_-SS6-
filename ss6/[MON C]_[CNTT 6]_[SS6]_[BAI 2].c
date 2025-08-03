#include <stdio.h>

int main() {
    int num=36;
    int number;
    while (number != num) {
        printf ("nhap vao so bat ki");
        scanf ("%d",&number);
        if (number != num ) {
            printf ("so ban vua nhap k dung\n");
        }else {
            printf ("so ban vua nhap da trung\n");
        }
    }

    return 0;
}