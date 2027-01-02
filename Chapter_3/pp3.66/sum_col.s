	.file	"sum_col.c"
	.text
	.globl	sum_col
	.type	sum_col, @function
sum_col:
.LFB0:
	.cfi_startproc
	testq	%rdi, %rdi
	jle	.L4
	leaq	1(,%rdi,4), %r8
	salq	$3, %r8
	leaq	(%rsi,%rdx,8), %rdx
	leaq	(%rdi,%rdi,2), %rsi
	movl	$0, %eax
	movl	$0, %ecx
	.p2align 4
.L3:
	addq	(%rdx), %rcx
	addq	$1, %rax
	addq	%r8, %rdx
	cmpq	%rsi, %rax
	jne	.L3
.L1:
	movq	%rcx, %rax
	ret
.L4:
	movl	$0, %ecx
	jmp	.L1
	.cfi_endproc
.LFE0:
	.size	sum_col, .-sum_col
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
