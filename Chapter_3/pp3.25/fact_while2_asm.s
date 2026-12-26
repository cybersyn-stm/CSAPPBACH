#a in %rdi, b in %rsi
lonp_while2:
    testq %rsi, %rsi #if(b <= 0)
    jle .L8 #goto .L8
    movq %rsi, %rax #b -> %rax
.L7:
    imulq %rdi, %rax #a * %rax -> %rax
    subq %rdi, %rsi #b = b - a
    testq %rsi, %rsi #if(b > 0)
    jg .L7 #goto .L7
    ret
.L8:
    movq %rsi, %rax #b -> %rax
    ret
