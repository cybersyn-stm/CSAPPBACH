#include <stdio.h>

/* Return 1 when any odd bit of x equals 1; 0 otherwise.
 * Assume w = 32 */
int any_odd_one(unsigned x) {
    unsigned mask = 0xAAAAAAAA;
    return (x & mask) != 0; /* 改成 != 0 */
}

int main(void) {
    printf("%d\n", any_odd_one(0x14554555));
    return 0;
}
