	.file	"fcvt.c"
	.text
	.globl	fcvt
	.type	fcvt, @function
fcvt:
.LFB0:
	.cfi_startproc
	vxorps	%xmm0, %xmm0, %xmm0
	vmovss	(%rsi), %xmm2
	movq	(%rcx), %rax
	vcvttsd2siq	(%rdx), %r8
	movq	%r8, (%rcx)
	vcvtsi2ssl	%edi, %xmm0, %xmm1
	vmovss	%xmm1, (%rsi)
	vcvtsi2sdq	%rax, %xmm0, %xmm0
	vmovsd	%xmm0, (%rdx)
	vmovaps	%xmm2, %xmm0
	ret
	.cfi_endproc
.LFE0:
	.size	fcvt, .-fcvt
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
