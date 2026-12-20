#include <stdio.h>

/* Return 1 when x contains an odd number of 1s; 0 otherwise.
   Assume w=32 */
int odd_ones_total(int x) {
    /*x=2a+b
     *have total 1=(a+b)
     (2a+b)-a=a+b*/
    printf("%08x\n", x);
    x = x - ((x >> 1) & 0x55555555);
    printf("%08x\n", x);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    printf("%08x\n", x);
    x = (x & 0x0f0f0f0f) + ((x >> 4) & 0x0f0f0f0f);
    printf("%08x\n", x);
    x = (x & 0x00ff00ff) + ((x >> 8) & 0x00ff00ff);
    printf("%08x\n", x);
    x = (x & 0x0000ffff) + ((x >> 16) & 0x0000ffff);
    printf("%08x\n", x);
    return 0;
}

int odd_ones(int x) {
    x ^= x >> 16;
    x ^= x >> 8;
    x ^= x >> 4;
    x ^= x >> 2;
    x ^= x >> 1;
    return x & 1;
}
int main(void) {
    printf("%d\n", odd_ones(0x13333333));
    int x = 0x65748494;
    int x16 = x >> 16;
    int x8 = x16 >> 8;
    int x4 = x8 >> 4;
    int x2 = x4 >> 2;
    int x1 = x2 >> 1;
    x = x ^ x16 ^ x8 ^ x4 ^ x2 ^ x1 ^ x16 ^ x8 ^ x4 ^ x2 ^ x1;
    printf("%x", x);
}
