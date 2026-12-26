#x in %rdi
fun_a:
    movl $0, %eax #%rax = 0
    jmp .L5 #goto .L5
.L6:
    xorq %rdi, %rax #%rax = %rax ^ x
    shrq %rdi #x>>1
.L5:
    testq %rdi, %rdi #if(x != 0)
    jne .L6 #goto .L6
    andl $1, %eax # %rax = %rax & 1
    ret
