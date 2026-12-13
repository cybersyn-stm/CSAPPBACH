.section .text
.global _start

_start:
    movq $10, %rax
    movq $20, %rbx
    addq %rbx, %rax
#exit
    movq $60, %rax
    movq $0, %rdi
    syscall
