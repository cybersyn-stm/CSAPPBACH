#include <stdio.h>

unsigned srl(unsigned x, int k) {
    unsigned xsra = (int)x >> k;
    unsigned size = sizeof(int) << 3;
    unsigned z = 2u << (size - k - 1);
    return xsra & (z - 1);
}

int sra(int x, int k) {
    int xsrl = (unsigned)x >> k;
    unsigned size = sizeof(int) << 3;
    unsigned p = 1u << (size - k - 1);
    unsigned mask = (xsrl ^ p) - p;
    unsigned z = xsrl | mask;
    return z;
}

int main(void) {
    printf("src = %032b\nsrl = %032b\nrel = %032b\n", 0x03000000,
           srl(0x03000000, 0), 0x03000000u >> 0);

    printf("src = %032b\nsra = %032b\nrel = %032b\n", 0xf3000000,
           sra(0xf3000000, 4), (int)0xf3000000 >> 4);

    printf("src = %032b\nsra = %032b\nrel = %032b\n", 0x03000000,
           sra(0x03000000, 4), (int)0x03000000 >> 4);
    printf("-");
}
