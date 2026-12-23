#include <stdio.h>

/*
 * Compute (int) f.
 * If conversion cause overflow or f is NaN, return 0x80000000
 */

typedef unsigned float_bits;

int float_f2i(float_bits f) {
    unsigned frac = ((f << 9) >> (32 - 9));
    unsigned exp = ((f << 1) >> (32 - 8));
    unsigned sign = ((f >> 31) << 31);
    if (exp == 0xff) {
        return 0x80000000;
    } else if (exp >= 158) {
        return 0x80000000;
    } else if (exp < 127) {
        return 0u;
    } else {
        unsigned M = (1 << 23) | frac;
        unsigned E = exp - 127;
        if (E < 23) {
            M = (M >> (23 - E));
        } else if (E > 23) {
            M = (M << (E - 23));
        }
        if (sign != 0)
            return -(int)M;
        return M;
    }
    return 0;
}
