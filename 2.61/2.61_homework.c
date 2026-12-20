#include <limits.h>
#include <stdio.h>

int test_x(int x) { int size_bit = sizeof(x) << 3; }

int main(void) { printf("%d\n", test_x(0x1)); }
