int incq(void) {
    volatile int t = 0;
    t++;
    return t;
}
