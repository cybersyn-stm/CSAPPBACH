# A[R][C]
# if A[i][j]
# &A = A[base] + (C * i + j)
# if A[j][i]
# &A = A[base] + (C * j + i)

#.L6 in for(j = 0;j < i; j++)
.L6:
	movq	(%rdx), %rcx
	movq	(%rax), %rsi
	movq	%rsi, (%rcx) # (%rax), (%rcx)
	movq	%rcx, (%rax) # (%rdx), (%rax)
		# because j++
	addq	$8, %rdx # C++ = 8(type long) %rdx = A[i][j++]
	addq	$120, %rax # R++ = 120(C*j) %rax = A[j++][i]
	cmpq	%rdi, %rax
	jne	.L6

