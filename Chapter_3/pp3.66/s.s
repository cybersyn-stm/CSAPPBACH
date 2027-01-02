	.file	"sum_col.c"
	.text
	.globl	sum_col
	.type	sum_col, @function
sum_col:
.LFB0:
	.cfi_startproc
	testq	%rdi, %rdi
	jle	.L4
	leaq	(%rdi,%rdi), %rax
	leaq	(%rax,%rdi), %rcx
	leaq	(%rdx,%rcx,8), %rdx
	movq	(%rsi,%rdx,8), %rcx
	leaq	(%rax,%rdi), %rdx
	movl	$0, %eax
	.p2align 4
.L3:
	addq	$1, %rax
	cmpq	%rax, %rdx
	jne	.L3
	movq	%rcx, %rax
	imulq	%rdi, %rax
	leaq	(%rax,%rax,2), %rax
	ret
.L4:
	movl	$0, %eax
	ret
	.cfi_endproc
.LFE0:
	.size	sum_col, .-sum_col
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
