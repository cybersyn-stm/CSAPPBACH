#include <stdio.h>
/*
 * Mask with least signficant n bits set to 1
 * Exaples: n = 6 --> 0x3F, n = 17 --> 0x1FFFF
 * Assume 1 <=n <= w
 */

int lower_one_mask(int n) {
    int w = sizeof(int) << 3;
    return (int)(~0u >> (w - n));
}

int main(void) { printf("%08x\n", lower_one_mask(3)); }
