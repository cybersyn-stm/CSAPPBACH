#include <stdio.h>
#include <string.h>

float u2f(unsigned u) {
    float f;
    memcpy(&f, &u, sizeof(float));
    return f;
}
float fpwr2(int x) {
    unsigned exp, frac;
    unsigned u;
    if (x < (-149)) {
        /* Too small. Return 0,0 */
        exp = 0x00;
        frac = 0x00000000;
    } else if (x < -126) {
        /* Denormalized result */
        exp = 0x00;
        frac = (1u << (x + 149));
    } else if (x < 127) {
        /* Normalized result */
        exp = x + 127;
        frac = 0x00000000;
    } else {
        /* Too big. Return +oo */
        exp = 0xff;
        frac = 0x00000000;
    }

    /* Pack exp and frac in to 32 bits */
    u = exp << 23 | frac;
    /* Return as float */
    return u2f(u);
}

int main(void) { return 0; }
