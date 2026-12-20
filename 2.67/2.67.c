#include <stdio.h>
int bad_int_size_is_32() {
    int set_msb = 1 << 31;
    int beyond_msb = 1 << 32; /*UB! left > type size*/
    /*
     *set_msb is nonzero when word size >= 32
     *beyond_msb is zero when word size <= 32
     */
    return set_msb && !beyond_msb;
}

int int_size_is_32() {
    int set_msb = 1u << 15;
    set_msb <<= 15;
    set_msb <<= 1;

    unsigned beyond_msb = set_msb << 1;

    return set_msb && !beyond_msb;
}

int main(void) { printf("%d\n", int_size_is_32()); }
