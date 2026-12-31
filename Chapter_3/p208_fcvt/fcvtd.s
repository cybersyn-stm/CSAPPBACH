	.file	"fcvtd.c"
	.text
	.globl	fcvtd
	.type	fcvtd, @function
fcvtd:
.LFB0:
	.cfi_startproc
	vxorps	%xmm0, %xmm0, %xmm0
	vcvtss2sd	(%rdi), %xmm0, %xmm0
	ret
	.cfi_endproc
.LFE0:
	.size	fcvtd, .-fcvtd
	.globl	main
	.type	main, @function
main:
.LFB1:
	.cfi_startproc
	movl	$0, %eax
	ret
	.cfi_endproc
.LFE1:
	.size	main, .-main
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
