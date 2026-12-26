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
