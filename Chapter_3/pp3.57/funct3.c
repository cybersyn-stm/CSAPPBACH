double funct3(int *ap, double b, long c, float *dp)
{
        float f = *dp;  // in %xmm1
        double d = *ap; // in %xmm2
        if (d < b) {
                return (double)c * f;
        } else {
                return c + 2 * f;
        }
}
