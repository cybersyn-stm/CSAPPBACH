#include <math.h>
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

    printf("Bias = %d\n", Bias);

    printf("float float = %f hex = 0x%x, bit = %032b\n", f, u32_f, u32_f);
    printf("float s = %b exp = %08b, frac = %032b\n", u32_f >> 31,
           ((u32_f << 1) >> (32 - 8)), u32_f_f);
    printf("float s = 0x%x exp = 0x%x, frac = 0x%x\n", u32_f_s, u32_f_e,
           u32_f_f);
    printf("frac = %032b\n", u32_f_f);
    // need E to get zero count

    unsigned E;
    float frac2f = (float)u32_f_f / (1u << 23);
    printf("frac2f = %lf\n", frac2f);
    double M;
    char u32_f_e_8 = (char)u32_f_e;
    if (u32_f_e_8 == 0) {
        E = 1 - Bias;
        M = frac2f;
        printf("E = 1 - Bias = %032b, M = f = %lf\n", E, M);
    } else if (u32_f_e_8 == -1) {
        printf("NaN or infinity\n");
        return;
    } else {
        E = u32_f_e - Bias;
        M = 1 + frac2f;
        // printf("E = u32_f_e - Bias = %032b, M = frac = %032b\n", E, M);
        printf("E = u32_f_e - Bias = %d, M = frac = %lf\n", E, M);
    }
    unsigned f2u = (((u32_f_f << 8) | (0x8ffffffff)) >> (32 - (E + 1)));
    double V = pow(-1.0, (int)u32_f_s) * M * pow(2.0, (int)E);
    printf("V = %lf\n", V);
}

int main(void) {
    float f = 12345.0;
    unsigned max_odd_f = (1 << 24) - 1;
    printf("max_odd_f = %d\n", max_odd_f);
    printf_float(7.0);
    printf_float(max_odd_f);
    /* 1/(2^-126) = 1 ^ 126 != 64bits, */
    unsigned char e = 253u;
    unsigned u = (unsigned)e << 23;
    float u2f;
    memcpy(&u2f, &u, sizeof(float));
    printf("u2f = %f", u2f);
    printf_float(512.0);
}
