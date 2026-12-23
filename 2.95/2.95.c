#include <stdio.h>

typedef unsigned float_bits;

/* Compute 0.5*f. If f is NaN, then return f. */

float_bits float_half(float_bits f) {
    unsigned frac = ((f << 9) >> (32 - 9));
    unsigned exp = ((f << 1) >> (32 - 8));
    unsigned sign = ((f >> 31) << 31);
    unsigned ft;
    if (exp == 0xff) {
        return f;
    } else if (exp >= 2) {
        exp = exp - 1;
        ft = sign | (exp << 23) | frac;
    } else {
        unsigned sig;
        if (exp == 0) {
            sig = frac;
        } else {
            sig = exp | frac;
        }
        /* div 2  */
        unsigned rounded_frac = sig >> 1;

        if ((sig & 1u) && (rounded_frac & 1u)) {
            rounded_frac = rounded_frac + 1u;
        }
        ft = sign | rounded_frac;
    }

    return ft;
}

int main(void) {
    float_bits f = 0x00800000; // Example input (NaN)
    float_bits result = float_half(f);
}
