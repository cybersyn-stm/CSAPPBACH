#include <stdio.h>
#include <string.h>
double simplefun_A(double x)
{
        unsigned long low_mask = 4294967295;
        unsigned long high_mask = 2147483647;
        unsigned long mask = (high_mask << 32) + low_mask;
        printf("HEX = %016lx\n", mask);
        unsigned long dest;
        memcpy(&dest, &x, sizeof(double));
        printf("HEX = %016lx\n", dest);
        dest = dest & mask;
        printf("HEX = %016lx\n", dest);
        double result;
        memcpy(&result, &dest, sizeof(double));

        return result;
}

double simplefun_B(double x)
{
        unsigned long src;
        memcpy(&src, &x, sizeof(double));
        src ^= src;
        memcpy(&x, &src, sizeof(double));
        return x;
}

double simplefun_C(double x)
{
        unsigned long mask = (unsigned long)-2147483648l << 32;
        unsigned long src;
        memcpy(&src, &x, sizeof(double));
        src ^= mask;
        memcpy(&x, &src, sizeof(double));
        return x;
}

int main(void)
{
        double x = simplefun_A(-1.0);
        printf("A: %lf\n", x);
        x = simplefun_B(1.0);
        printf("B: %lf\n", x);
        x = simplefun_C(-1.0);
        printf("C: %lf\n", x);
}
