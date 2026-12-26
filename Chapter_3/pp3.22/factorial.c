#include <stdio.h>

void factorial_int(void) {
    int x = 1, y;
    for (int n = 1; n < 32; n++) {
        y = x;
        x *= n;
        if (x / n != y) {
            printf("n = %d,overflow!\n", n);
            break;
        }
    }
}

void factorial_long(void) {
    long x = 1, y;
    for (int n = 1; n < 64; n++) {
        y = x;
        x *= n;
        if (x / n != y) {
            printf("n = %d,overflow!\n", n);
            break;
        }
    }
}
int main(void) {
    factorial_int();
    factorial_long();
}
