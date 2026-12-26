	.file	"test_goto.c"
	.text
	.globl	test_goto
	.type	test_goto, @function
test_goto:
.LFB0:
	.cfi_startproc
	leaq	0(,%rdi,8), %rax
	testq	%rdi, %rdi
	jle	.L6
	cmpq	%rsi, %rdi
	jl	.L5
	movq	%rsi, %rax
	subq	%rdi, %rax
	ret
.L6:
	cmpq	$-1, %rsi
	jl	.L7
.L1:
	ret
.L5:
	movq	%rdi, %rax
	andq	%rsi, %rax
	ret
.L7:
	leaq	(%rdi,%rsi), %rax
	ret
	.cfi_endproc
.LFE0:
	.size	test_goto, .-test_goto
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
