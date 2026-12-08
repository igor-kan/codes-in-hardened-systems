#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

void fi_init_d66(fault_injector_d66_t* f, uint64_t seed) {
    if (f == NULL) return;
    f->state = (seed == 0ULL) ? 0x9e3779b97f4a7c15ULL : seed;
    f->flips = 0ULL;
}

uint64_t fi_next_u64_d66(fault_injector_d66_t* f) {
    if (f == NULL) return 0ULL;
    uint64_t x = f->state;
    x ^= x >> 12;
    x ^= x << 25;
    x ^= x >> 27;
    f->state = x;
    return x * 2685821657736338717ULL;
}

bool fi_flip_one_d66(fault_injector_d66_t* f, uint8_t* buf, size_t n) {
    if (f == NULL || buf == NULL || n == 0U) return false;
    uint64_t r = fi_next_u64_d66(f);
    size_t byte = (size_t)(r % (uint64_t)n);
    unsigned bit = (unsigned)((r >> 32) & 7ULL);
    buf[byte] = (uint8_t)(buf[byte] ^ (uint8_t)(1U << bit));
    f->flips += 1ULL;
    return true;
}

size_t fi_flip_n_d66(fault_injector_d66_t* f, uint8_t* buf, size_t n, size_t count) {
    if (f == NULL || buf == NULL || n == 0U) return 0U;
    size_t done = 0U;
    while (done < count) {
        if (!fi_flip_one_d66(f, buf, n)) break;
        done += 1U;
    }
    return done;
}

uint64_t fi_flips_d66(const fault_injector_d66_t* f) {
    return (f == NULL) ? 0ULL : f->flips;
}
