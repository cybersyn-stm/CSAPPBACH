	.file	"loop.c"
	.text
	.globl	loop_bug
	.type	loop_bug, @function
loop_bug:
.LFB0:
	.cfi_startproc
	movl	$0, %eax
	.p2align 4
.L2:
	cmpq	$9, %rax
	jg	.L5
	testb	$1, %al
	jne	.L2
	addq	$1, %rax
	jmp	.L2
.L5:
	ret
	.cfi_endproc
.LFE0:
	.size	loop_bug, .-loop_bug
	.globl	loop_fix
	.type	loop_fix, @function
loop_fix:
.LFB1:
	.cfi_startproc
	movl	$0, %eax
	jmp	.L7
	.p2align 4
.L8:
	addq	$1, %rax
.L7:
	cmpq	$9, %rax
	jle	.L8
	ret
	.cfi_endproc
.LFE1:
	.size	loop_fix, .-loop_fix
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
