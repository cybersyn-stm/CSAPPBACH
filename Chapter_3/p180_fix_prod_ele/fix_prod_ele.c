/* Compute i,k of fixed matrix product */
#define N 30
typedef int fix_matrix[N][N];
int fix_prod_ele(fix_matrix A, fix_matrix B, long i, long k)
{
        long j;
        int result = 0;

        for (j = 0; j < N; j++)
                result += A[i][j] * B[j][k];

        return result;
}

int fix_prod_ele_opt(int **A, int **B, long i, long k)
{
        int *Aptr = &A[i][0];
        int *Bptr = &B[0][k];
        int *Bend = &B[N][k];
        int result = 0;

        do {
                result += *Aptr * *Bptr;
                Aptr++;
                Bptr += N;
        } while (Bptr != Bend);
        return result;
}
