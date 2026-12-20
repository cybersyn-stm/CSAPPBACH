#include <limits.h>
#include <stdio.h>

/*
 * Addition that saturates to TMin or TMax
 */

int saturating_add(int x, int y) {
    unsigned sum = (unsigned)x + (unsigned)y;
    unsigned symbol_x = (unsigned)x >> 31;
    unsigned symbol_y = (unsigned)y >> 31;
    unsigned symbol_xy = symbol_x ^ symbol_y;

    unsigned pos = ((symbol_x == 0 && symbol_y == 0) && (sum >> 31 == 1));
    unsigned neg = ((symbol_x == 1 && symbol_y == 1) && (sum >> 31 == 0));

    unsigned pos_mask = -pos;
    unsigned neg_mask = -neg;

    unsigned result = (sum & ~(pos_mask | neg_mask)) |
                      (INT_MAX & (unsigned)pos_mask) |
                      (INT_MIN & (unsigned)neg_mask);

    return result;
}

int main(void) {
    printf("%d\n", saturating_add(INT_MAX, 1));   // Should print INT_MAX
    printf("%d\n", saturating_add(INT_MIN, -10)); // Should print INT_MIN
    printf("%d\n", saturating_add(20, -10));      // Should print INT_MIN
}
