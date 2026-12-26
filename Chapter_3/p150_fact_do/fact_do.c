#include <stdio.h>
long fact_do(long n) {
    long result = 1;
    long old;
    do {
        old = result;
        result *= n;
        n = n - 1;
    } while (n > 1);
    if (result / (n + 1) != old)
        printf("overflow\n");
    return result;
}
long fact_do_goto(long n) {
    long result = 1;
    long old;
loop:
    old = result;
    result *= n;
    n = n - 1;
    if (n > 1)
        goto loop;
    if (result / (n + 1) != old)
        printf("overflow\n");
    return result;
}
int main(void) {
    fact_do(21);
    fact_do_goto(20);
}
