#include <limits.h>
#include <stdio.h>
#include <string.h>

unsigned f2u(float f) {
    unsigned u;
    memcpy(&u, &f, sizeof(unsigned));
    return u;
}

int float_le(float x, float y) {
    unsigned ux = f2u(x);
    unsigned uy = f2u(y);
    unsigned sx = ux >> 31;
    unsigned sy = uy >> 31;

    /* 题目不涉及 NaN。 */
    return (((ux << 1) == 0u) && ((uy << 1) == 0u))     /* ±0 相等 */
           || (sx > sy)                                 /* x负、y非负 */
           || ((sx == sy) && (sx == 0u) && (ux <= uy))  /* 都非负 */
           || ((sx == sy) && (sx == 1u) && (ux >= uy)); /* 都为负 */
}

int main(void) { float_le(0.01, 0.01); }
