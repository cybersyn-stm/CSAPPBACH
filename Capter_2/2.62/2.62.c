#include <stdio.h>
int int_shifts_are_arithmetic(void) {
    int x = -1;
    unsigned v = (unsigned)(x >> 1) - (unsigned)x;
    unsigned s = (v | 0u - v) >> 31;
    unsigned d = (s & 1u) ^ 1;
    return d;
}
int int_shifts_are_arithmetic_1(void) {
    int x = -1;
    return ((x >> 1) + 1 == 0);
}
int main(void) {
    printf("%d\n", int_shifts_are_arithmetic());
    printf("%d\n", int_shifts_are_arithmetic_1());
}
