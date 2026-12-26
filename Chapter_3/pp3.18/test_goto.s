	.file	"test_goto.c"
	.text
	.globl	test_goto
	.type	test_goto, @function
test_goto:
.LFB0:
	.cfi_startproc
	leaq	(%rdi,%rsi), %rax
	addq	%rdx, %rax
	cmpq	$-3, %rdi
	jge	.L5
	cmpq	%rdx, %rsi
	jge	.L4
	movq	%rdi, %rax
	imulq	%rsi, %rax
	ret
.L5:
	cmpq	$2, %rdi
	jle	.L6
.L4:
	movq	%rsi, %rax
	imulq	%rdx, %rax
.L3:
	ret
.L6:
	ret
	.cfi_endproc
.LFE0:
	.size	test_goto, .-test_goto
	.globl	test
	.type	test, @function
test:
.LFB1:
	.cfi_startproc
	leaq	(%rdi,%rsi), %rax
	addq	%rdx, %rax
	cmpq	$-3, %rdi
	jge	.L8
	cmpq	%rdx, %rsi
	jge	.L9
	movq	%rdi, %rax
	imulq	%rsi, %rax
	ret
.L9:
	movq	%rsi, %rax
	imulq	%rdx, %rax
	ret
.L8:
	cmpq	$2, %rdi
	jle	.L7
	movq	%rdi, %rax
	imulq	%rdx, %rax
.L7:
	ret
	.cfi_endproc
.LFE1:
	.size	test, .-test
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
