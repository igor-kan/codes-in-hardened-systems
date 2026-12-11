#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static uint64_t bgcd_inner_d69(uint64_t a, uint64_t b) {
    if (a == 0ULL) return b;
    if (b == 0ULL) return a;
    unsigned shift = 0U;
    while (((a | b) & 1ULL) == 0ULL) { a >>= 1; b >>= 1; shift += 1U; }
    while ((a & 1ULL) == 0ULL) a >>= 1;
    do {
        while ((b & 1ULL) == 0ULL) b >>= 1;
        if (a > b) { uint64_t t = a; a = b; b = t; }
        b -= a;
    } while (b != 0ULL);
    return a << shift;
}

uint64_t bgcd_d69(uint64_t a, uint64_t b) {
    return bgcd_inner_d69(a, b);
}

binary_gcd_lcm_guard_d69_err_t bgcd_lcm_d69(uint64_t a, uint64_t b, gcd_lcm_d69_t* out) {
    if (out == NULL) return BINARY_GCD_LCM_GUARD_D69_ERR_NULL;
    uint64_t g = bgcd_inner_d69(a, b);
    out->gcd = g;
    out->lcm = 0ULL;
    out->overflow = false;
    if (a == 0ULL || b == 0ULL) return BINARY_GCD_LCM_GUARD_D69_OK;
    uint64_t x = a / g;
    if (x > UINT64_MAX / b) {
        out->overflow = true;
        return BINARY_GCD_LCM_GUARD_D69_OK;
    }
    out->lcm = x * b;
    return BINARY_GCD_LCM_GUARD_D69_OK;
}
