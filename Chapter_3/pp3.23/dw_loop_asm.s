# x initially in %rdi
dw_loop:
    movq %rdi, %rax #x -> %rax = x = x
    movq %rdi, %rcx #x -> %rcx
    imulq %rdi, %rcx #x * x -> %rcx = y = x * x
    leaq (%rdi, %rdi), %rdx #x + x -> %rdx = n = 2*x
.L2:
    leaq 1(%rcx, %rax), %rax #1 + (y + x) = 1+ y + x
    subq $1, %rdx # 2*x-1 -> %rdx = n--
    testq %rdx, %rdx
    jg .L2 #if(n > 0)
    ret
#x = %rax
#y = %rcx
#n = %rdx
#*p = &x , (*p)++ -> x++ -> x+1 -> 1(, %rax), %rax
