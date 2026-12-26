	.file	"cond_goto.c"
	.text
	.globl	cond_goto
	.type	cond_goto, @function
cond_goto:
.LFB0:
	.cfi_startproc
	cmpq	%rdi, (%rsi)
	jge	.L1
	movq	%rdi, (%rsi)
.L1:
	ret
	.cfi_endproc
.LFE0:
	.size	cond_goto, .-cond_goto
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
