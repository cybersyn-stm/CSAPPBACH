	.file	"incq.c"
	.text
	.globl	incq
	.type	incq, @function
incq:
.LFB0:
	.cfi_startproc
	movl	$0, -4(%rsp)
	movl	-4(%rsp), %eax
	addl	$1, %eax
	movl	%eax, -4(%rsp)
	movl	-4(%rsp), %eax
	ret
	.cfi_endproc
.LFE0:
	.size	incq, .-incq
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
