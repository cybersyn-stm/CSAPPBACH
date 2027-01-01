#include <stdint.h>
typedef __int128 int128_t;

// void store_prod(int128_t *dest, int64_t x, int64_t y)
// {
//         *dest = x * (int128_t)y;
// }
#include <stdint.h>

typedef __int128 int128_t;

void store_prod(int128_t *dest, int64_t x, int64_t y)
{
        uint64_t xl = (uint64_t)x;
        uint64_t yl = (uint64_t)y;

        /* 符号扩展出来的高64位：0 或 0xFFFFFFFFFFFFFFFF */
        uint64_t xh = 0u - (xl >> 63);
        uint64_t yh = 0u - (yl >> 63);

        /* 交叉项，按 2^64 回绕 */
        uint64_t cross = xh * yl + yh * xl;

        /* 完整无符号 128 位乘积 */
        unsigned __int128 product = (unsigned __int128)xl * yl;

        uint64_t low = (uint64_t)product;
        uint64_t high = (uint64_t)(product >> 64) + cross;

        unsigned __int128 result = ((unsigned __int128)high << 64) | low;

        *dest = (int128_t)result;
}
