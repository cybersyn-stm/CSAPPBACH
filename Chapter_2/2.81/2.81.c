#include <stdio.h>

unsigned A_model(int k) {
    unsigned A;
    A = ~0u << k;
    return A;
}

unsigned B_model(int k, int j) { return ((1u << k) - 1u) << j; }

int main(void) {
    printf("B = %032b\n", B_model(3, 3));
    printf("A = %032b\n", A_model(3));
}
