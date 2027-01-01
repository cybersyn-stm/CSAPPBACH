/* x in %rdi, y in %rsi, z in %rdx */
long decode2(long x, long y, long z)
{
        long val = y - z;
        long val_mask = (val << 63) >> 63;
        val *= x;
        return val ^ val_mask;
}
