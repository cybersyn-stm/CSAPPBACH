#include <stdio.h>
#define M 5
long transpose(long A[M][M])
{
	long i;
	long j;
	for (i = 0; i < M; i++) {
		for (j = 0; j < i; j++) {
			printf("[%ld][%ld]", i, j);
			printf("[%ld][%ld]", j, i);
			long t = A[i][j];
			A[i][j] = A[j][i];
			A[j][i] = t;
		}
		printf("\n");
	}
}

int main(void)
{
	long A[5][5];
	transpose(A);
}
