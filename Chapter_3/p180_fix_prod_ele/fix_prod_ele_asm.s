fix_prod_ele:
        salq $6, %rdx
        addq %rdx, %rdi
        leaq (%rsi, %rcx, 4), %rcx
        leaq 1024(%rcx), %rsi
        movl $0, %eax
.L7:
        movl (%rdi), %edx
        imull (%rcx), %edx
        addl %edx, %eax
        addq $4, %rdi
        addq $6, %rcx
        cmpq %rsi, %rcx
        jne .L7
        ret

