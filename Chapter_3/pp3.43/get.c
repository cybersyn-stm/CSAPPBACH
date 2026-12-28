typedef union {
        struct {
                long u;  /* 8 bytes */
                short y; /* 2 bytes */
                char w;  /* 1 bytes */
        } t1;            /* 16 bytes */
        struct {
                int a[2]; /* 2 * 4 bytes = 8 bytes */
                char *p;  /* 8 bytes */
        } t2;             /* 16 bytes */
} u_type;
