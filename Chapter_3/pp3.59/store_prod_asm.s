# void store_prod(int128_t *dest, int64_t x, int64_t y);
store_prod:
        movq    %rdx, %rax # %rdx(y) -> %rax
        cqto    # sign extension %rdx:%rax[128bits]
                # [%rdx]     [%rax]
                # [hgih 64]sign [low 64]yl
        movq    %rsi, %rcx # xl -> %rcx 
        sarq    $63, %rcx # xh -> %rcx
        imulq   %rax, %rcx # %rcx = xh*yl
        imulq   %rsi, %rdx # %rdx = yh*xl
        addq    %rdx, %rcx # %rcx = xh*yl + yh*xl
        mulq    %rsi       # [%rdx][%rax] = xl * yl
        addq    %rcx, %rdx # %rdx = high_xl*yl + x*hyl + yh*xl
        movq    %rax, (%rdi) #[low_64bits] -> *dest
        movq    %rdx, 8(%rdi) #[high_64bits] -> *dest + 8
        ret

