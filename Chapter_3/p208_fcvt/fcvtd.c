double fcvtd(float *fp, double *dp)
{
        float f = *fp;
        double d = *dp;
        d = (double)f;
        return d;
}

int main(void)
{
        float f = 1.0;
        double d = 2.0;
        fcvtd(&f, &d);
}
