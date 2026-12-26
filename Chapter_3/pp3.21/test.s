	.file	"test.c"
	.text
	.globl	test
	.type	test, @function
test:
.LFB0:
	.cfi_startproc
	leaq	0(,%rdi,8), %rax
	testq	%rdi, %rdi
	jle	.L2
	cmpq	%rsi, %rdi
	jl	.L3
	movq	%rdi, %rax
	andq	%rsi, %rax
	ret
.L3:
	movq	%rsi, %rax
	subq	%rdi, %rax
	ret
.L2:
	cmpq	$-1, %rsi
	jl	.L5
.L1:
	ret
.L5:
	leaq	(%rdi,%rsi), %rax
	ret
	.cfi_endproc
.LFE0:
	.size	test, .-test
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
