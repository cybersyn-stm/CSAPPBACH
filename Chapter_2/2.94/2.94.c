#include <stdio.h>

typedef unsigned float_bits;

/* Compute 2*f. If f is NaN, then return f. */

float_bits float_twice(float_bits f) {
    unsigned frac = ((f << 9) >> (32 - 9));
    unsigned exp = ((f << 1) >> (32 - 8));
    unsigned sign = ((f >> 31) << 31);
    unsigned ft;
    if (exp == 0xff) {
        return f;
    } else if (exp == 0) {
        frac = frac << 1;
        ft = sign | (exp << 23) | frac;
    } else {
        exp = exp + 1;
        if (exp == 0xff) {
            frac = 0;
        }
        ft = sign | (exp << 23) | frac;
    }
    return ft;
}

int main(void) {}
