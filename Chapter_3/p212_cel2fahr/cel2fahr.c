#include <stdio.h>
#include <string.h>
double cel2fahr(double temp) { return 1.8 * temp + 32.0; }

int main(void)
{
        // double fahr = cel2fahr(10);
        double f = 1.8;
        double f2 = 32.0;
        unsigned long uf;
        unsigned long uf2;
        memcpy(&uf, &f, sizeof(unsigned long));
        memcpy(&uf2, &f2, sizeof(unsigned long));
        printf("%lx\n", uf);
        printf("%u\n", (unsigned)uf);
        printf("%u\n", (unsigned)(uf >> 32));
        printf("%lx\n", uf2);
        printf("%u\n", (unsigned)uf2);
        printf("%u\n", (unsigned)(uf2 >> 32));
}
