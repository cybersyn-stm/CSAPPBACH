#include <limits.h>
#include <stdio.h>

int signed_high_prod(int x, int y) {
    long prod = (long)x * (long)y;
    unsigned long uprod = (unsigned long)prod >> 32;
    return uprod;
}

unsigned unsigned_high_prod(int x, int y) {
    int u_high_word = signed_high_prod(x, y);
    unsigned yw = ((unsigned)y >> 31 == 1);
    unsigned xw = ((unsigned)x >> 31 == 1);
    unsigned yw_mask = -yw;
    unsigned xw_mask = -xw;
    unsigned uxy = (unsigned)u_high_word + ((x & yw_mask) + (y & xw_mask));
    return uxy;
}

int main(void) {
    int x = 0x12345678;
    int y = 0x87654321;
    unsigned ux = (unsigned)x;
    unsigned uy = (unsigned)y;
    long prod = (long)x * (long)y;
    unsigned long uprod = (unsigned long)ux * (unsigned long)uy;
    printf("prod = %016lx\n", prod);
    printf("uprod = %016lx\n", uprod);
    if ((uprod >> 32) == unsigned_high_prod(x, y))
        printf("high unsigned word = %08x\n", unsigned_high_prod(x, y));
}
