# x in %rdi
rfun:
    pushq %rbx # %rbx -> stack
    movq %rdi, %rbx # %rbx = %rdi
    movl $0, %eax # clean %rax
    testq %rdi, %rdi # if(x == 0)
    je .L2 # goto .L2
    shrq $2, %rdi # x >> 2
    call rfun # call rfun
    addq %rbx, %rax # return = x + %rdi;
.L2
    popq %rbx # stack -> %rbx
    ret
