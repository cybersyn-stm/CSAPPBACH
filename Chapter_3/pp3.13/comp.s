	.file	"comp.c"
	.text
	.globl	comp_1
	.type	comp_1, @function
comp_1:
.LFB0:
	.cfi_startproc
	cmpl	%esi, %edi
	setl	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE0:
	.size	comp_1, .-comp_1
	.globl	comp_2
	.type	comp_2, @function
comp_2:
.LFB1:
	.cfi_startproc
	cmpw	%si, %di
	setge	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE1:
	.size	comp_2, .-comp_2
	.globl	comp_3
	.type	comp_3, @function
comp_3:
.LFB2:
	.cfi_startproc
	movsbl	%dil, %edi
	movzbl	%sil, %esi
	cmpl	%esi, %edi
	setle	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE2:
	.size	comp_3, .-comp_3
	.globl	comp_4
	.type	comp_4, @function
comp_4:
.LFB3:
	.cfi_startproc
	cmpq	%rsi, %rdi
	setne	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE3:
	.size	comp_4, .-comp_4
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
