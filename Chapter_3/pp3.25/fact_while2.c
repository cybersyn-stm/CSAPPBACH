long loop(long a, long b) {
    long result = b;
    while (b > 0) {
        result = b * result;
        b = b - a;
    }
    return result;
}
