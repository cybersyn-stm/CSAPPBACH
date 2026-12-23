#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int x = random();
    int y = random();
    unsigned ux = (unsigned)x;
    unsigned uy = (unsigned)y;

    /*
     * CS:APP 3e, Problem 2.82 -- analysis
     * Assumptions: 32-bit two's-complement arithmetic and arithmetic right
     * shift, as specified by the exercise.
     *
     * Note: In strictly conforming C, signed overflow and left-shifting a
     * negative value are undefined. The analysis below uses the book's
     * fixed-width w-bit machine model.
     *
     * A. Not always true.
     *    Take x = TMin = 0x80000000 and y = 0x80000001.
     *    Then x < y is true, but:
     *        -x = TMin       = 0x80000000
     *        -y = 0x7fffffff
     *    so -x > -y is false. Negating TMin gives TMin again.
     *
     * B. Always true in the w-bit model.
     *    Left shift by 4 is multiplication by 16 modulo 2^w:
     *        ((x + y) << 4) + y - x
     *      = 16(x + y) + y - x
     *      = 15x + 17y                    (mod 2^w)
     *    which equals the right-hand side.
     *
     * C. Always true.
     *    In two's-complement arithmetic:
     *        ~a = -a - 1
     *    Therefore:
     *        ~x + ~y + 1
     *      = (-x - 1) + (-y - 1) + 1
     *      = -(x + y) - 1
     *      = ~(x + y).
     *
     * D. Always true.
     *    Both sides are bit-for-bit identical: each equals (x - y) mod 2^w.
     *    Unsigned subtraction and unsigned negation wrap modulo 2^w, so:
     *        ux - uy == -(unsigned)(y - x)
     *
     * E. Always true.
     *    Let q = x >> 2 = floor(x / 4) and r = x & 3, where 0 <= r < 4.
     *    Then x = 4q + r, and:
     *        (x >> 2) << 2 = 4q = x - r <= x.
     */
}
