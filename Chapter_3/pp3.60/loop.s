	.file	"loop.c"
	.text
	.globl	loop
	.type	loop, @function
loop:
.LFB0:
	.cfi_startproc
	endbr64
	movslq	%esi, %rax
	movl	$1, %ecx
	jmp	.L2
.L3:
	movq	%rcx, %rdx
	xorq	%rdi, %rdx
	orq	%rdx, %rax
	movl	%esi, %edx
	sarl	%cl, %edx
	movslq	%edx, %rcx
.L2:
	testq	%rcx, %rcx
	jne	.L3
	ret
	.cfi_endproc
.LFE0:
	.size	loop, .-loop
	.ident	"GCC: (Ubuntu 11.4.0-1ubuntu1~22.04.5) 11.4.0"
	.section	.note.GNU-stack,"",@progbits
	.section	.note.gnu.property,"a"
	.align 8
	.long	1f - 0f
	.long	4f - 1f
	.long	5
0:
	.string	"GNU"
1:
	.align 8
	.long	0xc0000002
	.long	3f - 2f
2:
	.long	0x3
3:
	.align 8
4:
