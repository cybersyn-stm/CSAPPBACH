#include <stdio.h>

typedef unsigned float_bits;

/* Compute |f|. If f is NaN, then return f. */

float_bits float_absval(float_bits f) {
    unsigned sign_mask = 0x7fffffff;
    // printf("sign_mask = %x", sign_mask);
    unsigned f_absval = f & sign_mask;
    unsigned frac = ((f << 9) >> (32 - 23));
    // printf("frac = %08x", frac);
    // printf("frac = %x\n", frac);
    unsigned exp = ((f << 1) >> (32 - 8));
    // printf("exp = %x\n", exp);
    if (((exp & 0xff) == 0xff) && (frac != 0)) {
        return f;
    }
    return f_absval;
}

int main(void) {
    printf("uf = %08X\n", float_absval(0x3f800000));
    printf("uf = %08X\n", float_absval(0xBf800000));
    printf("uf = %08X\n", float_absval(0x00000000));
    printf("uf = %08X\n", float_absval(0x80000000));
    printf("uf = %08X\n", float_absval(0x00000001));
    printf("uf = %08X\n", float_absval(0x80000001));
    printf("uf = %08X\n", float_absval(0x7F7FFFFF));
    printf("uf = %08X\n", float_absval(0xFF7FFFFF));
    printf("uf = %08X\n", float_absval(0x7F800000));
    printf("uf = %08X\n", float_absval(0xfF800000));
    /* NaN */
    printf("uf = %08X\n", float_absval(0x7FC00000));
    printf("uf = %08X\n", float_absval(0xFFC00000));
    printf("uf = %08X\n", float_absval(0xFF800001));
    printf("uf = %08X\n", float_absval(0xFFFFFFFF));
}
