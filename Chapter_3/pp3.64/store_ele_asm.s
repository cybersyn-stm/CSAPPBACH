#long store_ele(long i, long j, long k, long *dest)
store_ele
	leaq (%rsi, %rsi, 2), %rax #j + j * 2 -> %rax
	leaq (%rsi, %rax, 4), %rax #13j -> %rax
	movq %rdi, %rsi #i -> %rsi
	salq $6, %rsi #i * 64 -> %rsi
	addq %rsi, %rdi #%rsi = i * 64 + i = 65i;
	addq %rax, %rdi #13j + 64i -> %rdi
	addq %rdi, %rdx #13j + 64i + k -> %rdx
	movq A(, %rdx, 8), %rax #A + 8*(13j + 64i + k)
	movq %rax, (%rcx) # *dest = A + 8*(13j + 64i + k)
	movl $3640, %rax
	ret

# j + 4j +8j = 13j
#  i = 64i
#  (13j + 65i + k) * 8 = 3640
#   65i + 13j + k = 455
#   (5*13*i + 13*j + k) = 455
#   S = 7 R = 5 C = 13
