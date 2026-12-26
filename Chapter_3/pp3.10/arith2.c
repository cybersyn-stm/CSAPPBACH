long arich2(long x, volatile long y, long z) {
    long t1 = x | y;
    long t2 = x >> 3;
    long t3 = ~t2;
    long t4 = z - t3;
    return t4;
}
