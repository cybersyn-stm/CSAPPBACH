	.file	"grep.c"
	.text
	.globl	grep
	.type	grep, @function
grep:
.LFB11:
	.cfi_startproc
	jmp	.L2
	.p2align 5
.L3:
	addq	$1, %rdx
	addq	$1, %rcx
.L5:
	movzbl	(%rdx), %r8d
	cmpb	(%rcx), %r8b
	je	.L3
	testb	%r8b, %r8b
	je	.L6
	addq	$1, %rdi
.L2:
	cmpb	$0, (%rdi)
	je	.L8
	movq	%rsi, %rcx
	movq	%rdi, %rdx
	jmp	.L5
.L8:
	movl	$0, %eax
	ret
.L6:
	movq	%rdi, %rax
	ret
	.cfi_endproc
.LFE11:
	.size	grep, .-grep
	.section	.rodata.str1.1,"aMS",@progbits,1
.LC0:
	.string	"name"
.LC1:
	.string	"ret = %c\n"
	.text
	.globl	main
	.type	main, @function
main:
.LFB12:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	pushq	%rbx
	.cfi_def_cfa_offset 24
	.cfi_offset 3, -24
	subq	$8, %rsp
	.cfi_def_cfa_offset 32
	leaq	.LC0(%rip), %rsi
	movq	str(%rip), %rdi
	call	grep
	movq	%rax, %rbx
	movsbl	(%rax), %esi
	leaq	.LC1(%rip), %rbp
	movq	%rbp, %rdi
	movl	$0, %eax
	call	printf@PLT
	movsbl	1(%rbx), %esi
	movq	%rbp, %rdi
	movl	$0, %eax
	call	printf@PLT
	movsbl	2(%rbx), %esi
	movq	%rbp, %rdi
	movl	$0, %eax
	call	printf@PLT
	movl	$0, %eax
	addq	$8, %rsp
	.cfi_def_cfa_offset 24
	popq	%rbx
	.cfi_def_cfa_offset 16
	popq	%rbp
	.cfi_def_cfa_offset 8
	ret
	.cfi_endproc
.LFE12:
	.size	main, .-main
	.globl	str
	.section	.rodata.str1.8,"aMS",@progbits,1
	.align 8
.LC2:
	.string	"Hello, World, My name is cybersyn"
	.section	.data.rel.local,"aw"
	.align 8
	.type	str, @object
	.size	str, 8
str:
	.quad	.LC2
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
