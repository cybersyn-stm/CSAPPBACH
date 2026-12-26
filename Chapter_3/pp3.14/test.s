	.file	"test.c"
	.text
	.globl	test_1
	.type	test_1, @function
test_1:
.LFB0:
	.cfi_startproc
	movq	%rdi, %rax
	notq	%rax
	shrq	$63, %rax
	ret
	.cfi_endproc
.LFE0:
	.size	test_1, .-test_1
	.globl	test_2
	.type	test_2, @function
test_2:
.LFB1:
	.cfi_startproc
	testw	%di, %di
	sete	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE1:
	.size	test_2, .-test_2
	.globl	test_3
	.type	test_3, @function
test_3:
.LFB2:
	.cfi_startproc
	testb	%dil, %dil
	setne	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE2:
	.size	test_3, .-test_3
	.globl	test_4
	.type	test_4, @function
test_4:
.LFB3:
	.cfi_startproc
	testl	%edi, %edi
	setne	%al
	movzbl	%al, %eax
	ret
	.cfi_endproc
.LFE3:
	.size	test_4, .-test_4
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
