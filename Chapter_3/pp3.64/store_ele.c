#define R 7
#define S 5
#define T 13
long A[R][S][T];

/*
 * T D[R][C]
 * D[i][j] = xD + L(C * i + j)
 *
 * T D[S][R][C]
 * A[i][j][k] = xA + L( R * C * i + C * j  + k)
 *
 */
long store_ele(long i, long j, long k, long *dest)
{
	*dest = A[i][j][k];
	return sizeof(A);
}
