#include <stdio.h>

int threefourths(int x) {
    int q = x >> 2;
    int r = x & 3;
    int r_mask = -(r != 0);
    int x_mask = -((x >> 31) == 0);

    int result = x - q - (-(r_mask & x_mask) & 1);
    return result;
}

int main(void) { printf("%d\n", threefourths(-1)); }
