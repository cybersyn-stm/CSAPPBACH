long vframe(long n, long idx, long *q)
{
        long i;
        long *p[n];
        p[0] = &i; /* get i address in stack */
        for (i = 1; i < n; i++) {
                p[i] = q;
        }
        return *p[idx];
}
