#include <stdio.h>

int main() {
    for (int i = 2; i <= 10; i++) {
        for (int num = 1; num <= 9; num++) {
            printf("|%dx%d = %d |", num, i, num * i);
        }
        printf("\n");
    }
    return 0;
}