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
        // printf("uf = %lx\n", uf);
        // printf("uf_low_bytes = %u\n", (unsigned)uf);
        // printf("uf_low_hx = 0x%x\n", (unsigned)uf);
        // printf("uf_high_bytes = %u\n", (unsigned)(uf >> 32));
        // printf("uf_high_hx = 0x%x\n", (unsigned)(uf >> 32));

        printf("uf2 = %lx\n", uf2);
        printf("uf2_low_bytes = %u\n", (unsigned)uf2);
        printf("uf_low_hx = 0x%08x\n", (unsigned)uf2);
        printf("uf2_high_bytes = %u\n", (unsigned)(uf2 >> 32));
        printf("uf_high_hx = 0x%08x\n", (unsigned)(uf2 >> 32));
}
