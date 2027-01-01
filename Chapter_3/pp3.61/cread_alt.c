long cread_alt(long *xp)
{
        long zero = 0;
        long *safe_ptr = xp ? xp : &zero;
        return *safe_ptr;
}
