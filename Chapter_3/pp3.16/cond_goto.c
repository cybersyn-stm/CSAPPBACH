void cond_goto(long a, long *p) {
    if (p == 0)
        goto done;
    if (*p >= a)
        goto done;
    if (*p > a)
    done:
        return;
}
