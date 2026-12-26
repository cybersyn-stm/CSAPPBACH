	.file	"arith2.c"
	.text
	.globl	arich2
	.type	arich2, @function
arich2:
.LFB0:
	.cfi_startproc
	movq	%rsi, -8(%rsp)
	movq	-8(%rsp), %rax
	sarq	$3, %rdi
	notq	%rdi
	movq	%rdx, %rax
	subq	%rdi, %rax
	ret
	.cfi_endproc
.LFE0:
	.size	arich2, .-arich2
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
