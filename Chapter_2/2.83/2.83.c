/*
 * CS:APP 3e, Problem 2.83 -- Repeating Binary Fractions
 *
 * Problem:
 * Some numbers have a binary representation of the form 0.yyyyy...
 * where y is a k-bit sequence.
 *
 * Example:
 *   1/3 = 0.010101..._2   (y = 01)
 *   1/5 = 0.00110011..._2 (y = 0011)
 *
 * A. Let Y = B2U_k(y), i.e., the unsigned integer represented by y.
 *    Give a formula, in terms of Y and k, for the value of the
 *    infinite binary string.
 *    Hint: Consider shifting the binary point k places to the right.
 *
 * B. What are the values of the strings for the following y?
 *    (a) 101
 *    (b) 0110
 *    (c) 010011
 *
 * Solution:
 *
 * Let x = 0.yyyyy..._2, where the block y has k bits.
 * Shifting the binary point k places to the right gives:
 *
 *    2^k * x = Y + x
 *
 * because the integer part is the k-bit block Y and the fractional
 * part is again the same infinite repeating string.
 *
 * Therefore:
 *
 *    (2^k - 1) * x = Y
 *    x = Y / (2^k - 1)
 *
 * This is a geometric series:
 *
 *    x = Y/2^k + Y/2^(2k) + Y/2^(3k) + ...
 *      = (Y/2^k) / (1 - 1/2^k)
 *      = Y / (2^k - 1).
 *
 * B.
 *
 * (a) y = 101
 *     k = 3
 *     Y = B2U_3(101) = 5
 *     2^k - 1 = 7
 *     x = 5/7
 *
 * (b) y = 0110
 *     k = 4          (the leading zero is part of the block)
 *     Y = B2U_4(0110) = 6
 *     2^k - 1 = 15
 *     x = 6/15 = 2/5
 *
 * (c) y = 010011
 *     k = 6
 *     Y = B2U_6(010011) = 19
 *     2^k - 1 = 63
 *     x = 19/63
 *
 * Answers:
 *    (a) 5/7
 *    (b) 2/5
 *    (c) 19/63
 *
 * Note:
 * These rational values have repeating binary expansions, so they cannot
 * be represented exactly by a finite binary floating-point value such as
 * double. A C program would only provide a numerical approximation.
 */
