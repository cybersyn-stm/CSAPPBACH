#include <limits.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    printf("INT_MIN = %d(0x%x)\n", INT_MIN, INT_MIN);
    printf("INT_MAX = %d(0x%x)\n", INT_MAX, INT_MAX);
    printf("UINT_MAX = %u(0x%x)\n", UINT_MAX, UINT_MAX);
    printf("LONG_MIN = %ld(0x%lx)\n", LONG_MIN, LONG_MIN);
    printf("LONG_MAX = %ld(0x%lx)\n", LONG_MAX, LONG_MAX);
    printf("ULONG_MAX = %lu(0x%lx)\n", ULONG_MAX, ULONG_MAX);

    printf("INT8_MIN = %d(0x%x)\n", INT8_MIN, INT8_MIN);
    printf("INT8_MAX = %d(0x%x)\n", INT8_MAX, INT8_MAX);
    printf("UINT8_MIN = %u(0x%x)\n", UINT8_MAX, UINT8_MAX);
    return 0;
}
