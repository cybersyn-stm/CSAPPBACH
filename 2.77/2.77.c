#include <stdio.h>

void K_prod(int x) {
    unsigned K1 = (x << 4) + x;
    unsigned K2 = x - (x << 3);
    unsigned K3 = (x << 6) - (x << 2);
    unsigned K4 = (x << 4) - (x << 7);
    printf("K1 = %u, K2 = %u, K3 = %u, K4 = %u\n", K1, K2, K3, K4);
}

int main(void) { K_prod(1); }
