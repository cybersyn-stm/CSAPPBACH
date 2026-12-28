	.file	"var_prod_ele.c"
	.text
	.globl	var_prod_ele
	.type	var_prod_ele, @function
var_prod_ele:
.LFB0:
	.cfi_startproc
	movq	%rsi, %r10
	movq	%rdx, %r11
	movl	$0, %esi
	movl	$0, %eax
	jmp	.L2
	.p2align 6
.L3:
	movq	%rcx, %rdx
	imulq	%rdi, %rdx
	leaq	(%r10,%rdx,4), %r9
	movq	%rax, %rdx
	imulq	%rdi, %rdx
	leaq	(%r11,%rdx,4), %rdx
	movl	(%rdx,%r8,4), %edx
	addl	(%r9,%rax,4), %edx
	addl	%edx, %esi
	addq	$1, %rax
.L2:
	cmpq	%rdi, %rax
	jl	.L3
	movl	%esi, %eax
	ret
	.cfi_endproc
.LFE0:
	.size	var_prod_ele, .-var_prod_ele
	.globl	var_prod_ele_opt
	.type	var_prod_ele_opt, @function
var_prod_ele_opt:
.LFB1:
	.cfi_startproc
	movq	%rdi, %r9
	imulq	%rdi, %rcx
	leaq	(%rdx,%r8,4), %rdi
	movl	$0, %eax
	movl	$0, %r8d
	jmp	.L5
	.p2align 5
.L6:
	leaq	(%rcx,%rax), %r10
	movl	(%rdi), %edx
	imull	(%rsi,%r10,4), %edx
	addl	%edx, %r8d
	leaq	(%rdi,%r9,4), %rdi
	addq	$1, %rax
.L5:
	cmpq	%r9, %rax
	jl	.L6
	movl	%r8d, %eax
	ret
	.cfi_endproc
.LFE1:
	.size	var_prod_ele_opt, .-var_prod_ele_opt
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
