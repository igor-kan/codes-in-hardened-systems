#include "interface.h"
#include <math.h>
#include <string.h>

bool lz_guard_decode_d61(const uint8_t* in, size_t n, uint8_t* out, size_t cap, size_t max_ratio, size_t* out_len) {
    if (in == NULL || out == NULL || out_len == NULL || max_ratio == 0U) return false;
    size_t ceiling = cap;
    if (n > (SIZE_MAX / max_ratio)) {
        ceiling = 0U;
    } else {
        size_t ratio_cap = n * max_ratio;
        if (ratio_cap < ceiling) ceiling = ratio_cap;
    }
    size_t ip = 0U, op = 0U;
    while (ip < n) {
        uint8_t b0 = in[ip];
        if ((b0 & 0x80U) != 0U) {
            size_t cnt = (size_t)(b0 & 0x7FU) + 1U;
            if (ip + 1U + cnt > n) return false;
            if (op + cnt > ceiling) return false;
            memcpy(out + op, in + ip + 1U, cnt);
            op += cnt;
            ip += 1U + cnt;
        } else {
            if (ip + 2U > n) return false;
            size_t len = (size_t)(b0 >> 4) + 3U;
            size_t off = (((size_t)(b0 & 0x0FU)) << 8) | (size_t)in[ip + 1U];
            if (off == 0U || off > op || off > (size_t)LZ_GUARD_WINDOW) return false;
            if (op + len > ceiling) return false;
            for (size_t k = 0; k < len; ++k) out[op + k] = out[op + k - off];
            op += len;
            ip += 2U;
        }
    }
    *out_len = op;
    return true;
}
