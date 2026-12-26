#x in %rdi
fun_b:
    movl $64, %edx #i = 64;
    movl $0, %eax #val = 0;
.L10:
    movq %rdi, %rcx #%rcx = x
    andl $1, %ecx #%ecx = 1 & x;
    addq %rax, %rax #val += val
    orq %rcx, %rax #val = val | (1 & x)
    shrq %rdi #x >> 1
    subq $1, %rdx #i--
    jne .L10 #if(i != 1)
    ret
