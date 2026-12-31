#include <stdio.h>
#include <string.h>

void iptoa(char *s, long *p)
{
        long val = *p;
        sprintf(s, "%ld", val);
}

int len(char *s) { return strlen(s); }

int intlen(long x)
{
        long v;
        char buf[12];
        v = x;
        iptoa(buf, &v);
        return len(buf);
}

int main(void) { intlen(10); }
