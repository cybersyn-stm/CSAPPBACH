#include <assert.h>
#include <limits.h>
#include <stdio.h>

/* Compute (float) i */
typedef unsigned float_bits;

float_bits float_i2f(int i) {
    if (i == 0)
        return 0;
    unsigned ux = (unsigned)i;
    unsigned sign = ux & 0x80000000u;
    unsigned ui = sign ? (0u - ux) : ux;
    unsigned E = 31u - (unsigned)__builtin_clz(ui);
    unsigned frac;
    unsigned M;
    if (E < 23) {
        M = ui << (23 - E);
    } else if (E > 23u) {
        unsigned shift = E - 23u;
        unsigned retained = ui >> shift;
        unsigned discarded = ui & ((1u << shift) - 1u);
        unsigned guard_bit = (discarded >> (shift - 1u)) & 1u;
        unsigned lower_discarded = discarded & ((1u << (shift - 1u)) - 1u);
        unsigned retained_lsb = retained & 1u;
        if (guard_bit == 0u) {
            M = retained;
        } else if (lower_discarded == 0u) {
            if (retained_lsb == 0u)
                M = retained;
            else
                M = retained + 1u;
        } else {
            M = retained + 1u;
        }
    }
    if (M == 0x1000000u) {
        M >>= 1;
        E += 1;
    }
    frac = M & 0x7FFFFFu;
    unsigned exp = E + 127u;
    unsigned result = sign | (exp << 23) | frac;
    return result;
}
int main(void) {
    assert(float_i2f(0) == 0x00000000u);
    assert(float_i2f(1) == 0x3F800000u);
    assert(float_i2f(-1) == 0xBF800000u);
    assert(float_i2f(-5) == 0xC0A00000u);

    /* 2^24 附近：测试向偶数舍入 */
    assert(float_i2f(16777217) == 0x4B800000u);
    assert(float_i2f(16777218) == 0x4B800001u);
    assert(float_i2f(16777219) == 0x4B800002u);

    /* 边界 */
    assert(float_i2f(INT_MAX) == 0x4F000000u);
    assert(float_i2f(INT_MIN) == 0xCF000000u);

    puts("all tests passed");
    return 0;
}
