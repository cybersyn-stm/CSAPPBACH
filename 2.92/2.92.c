#include <stdio.h>

/* Compute -f. If f is NaN, then return f.*/

typedef unsigned float_bits;

float_bits float_negate(float_bits f) {
    unsigned frac = ((f << 9) >> (32 - 23));
    printf("frac = %x\n", frac);
    unsigned exp = ((f << 1) >> (32 - 8));
    printf("exp = %x\n", exp);
    unsigned sign = f >> 31;
    if ((exp & 0xff) == 0xff && frac != 0u) {
        return f;
    }
    unsigned rf;
    unsigned ss = (~(sign << 31));
    if (sign == 1) {
        rf = f & ss;
    } else
        rf = f | ss;

    return rf;
}

int main(void) {
    unsigned f = float_negate(0xff800000);
    printf("uf = %x\n", f);
}
