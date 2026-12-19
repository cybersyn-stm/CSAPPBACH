#include <stdio.h>

/*
 * Do rotating left shift. Assume 0 <=  n < w
 * Examples when x = 0x12345678 and w = 32:
 *  n-4 -> 0x23456781, n = 20 -> 0x67812345
 */

unsigned rotate_left(unsigned x, int n) {
    unsigned w = sizeof(unsigned) << 3;
    unsigned high_bit_count = w - n;
    unsigned low_bit_count = n;

    unsigned high_word = (x >> (w - n - 1)) >> 1;
    unsigned low_word = x << n;
    return high_word | low_word;
}

int main(void) {
    printf("0x%08x\n", rotate_left(0x12345678, 4));
    printf("0x%08x\n", rotate_left(0x12345678, 20));
    printf("0x%08x\n", rotate_left(0x12345678, 0));
    printf("0x%08x\n", rotate_left(0x80000001, 0));
    printf("0x%08x\n", rotate_left(0x80000000, 1));
    printf("0x%08x\n", rotate_left(0x80000001, 1));
    printf("0x%08x\n", rotate_left(0x12345678, 8));
    printf("0x%08x\n", rotate_left(0x12345678, 16));
    printf("0x%08x\n", rotate_left(0x12345678, 31));
}
