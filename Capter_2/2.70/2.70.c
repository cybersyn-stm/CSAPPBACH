#include <limits.h>
#include <stdio.h>

/*
 * Return 1 when x can be represented as an n-bit .2's-complement
 * number: 0 otherwise
 * Assume 1 <= n <= w
 */
int fits_bits(int x, int n) {
    int shift = n - 1;
    int s = x >> shift;
    return (s == -1) || (s == 0);
}

int main(void) { printf("%d\n", fits_bits(7, 4)); }
