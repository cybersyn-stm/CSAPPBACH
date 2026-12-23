#include <stdio.h>

int mul3div4(int x) {
    int w = sizeof(int) << 3;
    int mul3x = (int)(((unsigned)x << 1) + (unsigned)x);
    int mul3x_neg_mask = -(((unsigned)mul3x >> 31) == 1);
    int div4x = ((mul3x >> 2) & ~mul3x_neg_mask) |
                (((mul3x + (1 << 2) - 1) & mul3x_neg_mask) >> 2);
    return div4x;
}

int main(void) {}
