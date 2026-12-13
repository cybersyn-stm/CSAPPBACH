.section .rodata
msg:
    .ascii "Hello, World!\n"
len = . - msg

.section .text
.global _start

_start:
    # write(1, msg, len)
    mov $1, %rax        # syscall 号 = write
    mov $1, %rdi        # arg1: fd = stdout
    lea msg(%rip), %rsi # arg2: 字符串地址
    mov $len, %rdx      # arg3: 长度
    syscall

    # exit(0)
    mov $60, %rax       # syscall 号 = exit
    xor %rdi, %rdi      # arg1: 返回码 0
    syscall

