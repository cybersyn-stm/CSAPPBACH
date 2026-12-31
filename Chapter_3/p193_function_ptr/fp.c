#include <stdio.h>
int fun(int x, int *p)
{
        printf("%p\n", p);
        printf("%d\n", x);
        return 0;
}

int (*fp)(int, int *);

int main(void)
{
        fp = fun;
        int p = 20;
        printf("%p\n", &p);
        fp(p, &p);
}
