#include <stdio.h>

int div_16(int x) {
    unsigned int w = 4;
    return x < 0 ? (x + (1 << w) - 1) >> w : x >> w;
}

int div_16_mod(int x) {
    int r = x & 0xf;
    return r != 0 ? (x < 0 ? (r | ~(0xf)) : r) : r;
}

int main(void) {
    printf("x = -18, div_16_mod = %d\n", div_16_mod(-18));
    printf("x = 16, div_16_mod = %d\n", div_16_mod(18));
}
