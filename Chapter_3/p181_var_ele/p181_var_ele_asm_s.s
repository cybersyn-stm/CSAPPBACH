# n in %rdi, A in %rsi, i in %rdx, j in %rcx
# int var_ele(long n, int A[n][n], long i, long j)
# ele_type = 4bytes
var_ele:
        imulq %rdx, %rdi # n = n * i
        leaq (%rsi, %rdi, 4), %rax # %rax = A + 4(n * i)
        movl (%rax, %rcx, 4), %eax # %eax = A + 4(n*i + j)
        ret
