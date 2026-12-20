#include <stdio.h>
#include <string.h>

/* Copy integer into buffer if space is available */
/* WARNING: The following code is buggy */

void copy_int(int val, void *buf, int maxbytes) {
    /*
     * old code : if (maxbytes - sizeof(val) >= 0)
     * WARNING: sizeof() return size_t aka unsigned long
     */
    if (maxbytes >= (int)sizeof(val))
        memcpy(buf, (void *)&val, sizeof(val));
    else
        printf("error\n");
}

int main(void) {
    int buf[1];
    int val = 0x88;
    copy_int(val, buf, 3);
    printf("%x\n", buf[0]);
}
