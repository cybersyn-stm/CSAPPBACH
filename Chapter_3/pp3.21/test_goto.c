long test_goto(long x, long y) {
    long val = x * 8;
    if (x <= 0)
        goto L2;
    if (x >= y)
        val = y - x;
    else
        val = x & y;
    return val;

L2:
    if (y <= -2)
        val = x + y;
    return val;
}

long test(long x, long y) {
    long val = x * 8;
    if (x > 0) {
        if (x >= y)
            val = x & y;
        else
            val = y - x;
    } else if (y <= -2)
        val = x + y;
    return val;
}
