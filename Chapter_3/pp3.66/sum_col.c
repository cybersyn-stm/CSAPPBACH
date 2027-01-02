#define NR(n) (3 * (n))
#define NC(n) (1 + 4 * (n))
/* A[R][C] */
/* i step = NR(3)<<3 = NR(3)*8 */
long sum_col(long n, long A[NR(n)][NC(n)], long j)
{
	long sum = 0;
	long i;
	long *A_ptr = &A[0][0];
	long stride = NC(n);
	for (i = 0; i < NR(n); i++) {
		// sum += A[i][j];			/* sum = A[i++][j] */
		sum += *(A_ptr + stride + j); /* sum = A[i++][j] */
	}
	return sum;
}

long sum_col_1(long n, long A[NR(n)][NC(n)], long j)
{
	long sum = 0;
	long i;
	for (i = 0; i < NR(n); i++) {
		sum += A[i][j]; /* sum = A[i++][j] */
	}
	return sum;
}

long sum_col_2(long n, long A[NR(n)][NC(n)], long j)
{
	long sum = 0;
	long i;
	long *A_ptr = &A[0][j];
	long stride = NC(n);
	for (i = 0; i < NR(n); i++) {
		sum += *A_ptr;
		A_ptr += stride;
	}
	return sum;
}
