#include <stdio.h>
#include <string.h>

void printf_float(float f) {
    unsigned u32_f;
    memcpy(&u32_f, &f, sizeof(float));
    // get symbol bit
    unsigned char u32_f_s = u32_f >> 31;
    // get e bit
    unsigned char u32_f_e = ((u32_f << 1) >> (32 - 8));
    // get frac bit
    unsigned u32_f_f = (u32_f << 9) >> 9;
    // Bias = 2^(w-1) - 1 in 8bit e, The w = 8
    unsigned Bias = (1 << (8 - 1)) - 1;

    printf("float float = %f hex = 0x%x, bit = %032b\n", f, u32_f, u32_f);
    printf("float s = %b exp = %08b, frac = %032b\n", u32_f >> 31,
           ((u32_f << 1) >> (32 - 8)), u32_f_f);
    printf("float s = 0x%x exp = 0x%x, frac = 0x%x\n", u32_f_s, u32_f_e,
           u32_f_f);
    printf("frac = %032b\n", u32_f_f);
    // need E to get zero count
    unsigned E = u32_f_e - Bias;
    unsigned f2u = (((u32_f_f << 8) | (0x8ffffffff)) >> (32 - (E + 1)));
}

int main(void) {
    float f = 1086.932;
    printf_float(f);
}
