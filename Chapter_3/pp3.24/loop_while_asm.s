#a in %rdi, b in %rsi
loop_while:
    movl $1, %eax #%eax = 1
    jmp .L2
.L3:
    leaq (%rdi, %rsi), %rdx # a + b -> %rdx
    imulq %rdx, %rax # %rax * (a + b)
    addq $1, %rdi #a + 1
.L2:
    cmpq %rsi, %rdi #while(a < b)
    jl .L3 #goto .L3
    ret
