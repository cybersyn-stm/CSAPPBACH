.section .data
msg:
    .ascii "Hello,World!\n"
    len = . - msg

.section .text
.global _start
_start:
        mov $1, %rdi
        mov $msg, %rsi
        mov $len, %rdx
        mov $1, %rax
        syscall

        mov $60, %rax
        mov $0, %rdi
        syscall
