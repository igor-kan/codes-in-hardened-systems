#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

bounded_rle_expand_d68_err_t rle_expand_d68(const rle_pair_d68_t* pairs, size_t npairs, uint8_t* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return BOUNDED_RLE_EXPAND_D68_ERR_NULL;
    *out_len = 0U;
    if (pairs == NULL && npairs > 0U) return BOUNDED_RLE_EXPAND_D68_ERR_NULL;
    if (out == NULL && cap > 0U) return BOUNDED_RLE_EXPAND_D68_ERR_NULL;
    size_t total = 0U;
    for (size_t i = 0U; i < npairs; ++i) {
        if (pairs[i].count == 0U) return BOUNDED_RLE_EXPAND_D68_ERR_INVALID;
        total += (size_t)pairs[i].count;
    }
    if (total > cap) return BOUNDED_RLE_EXPAND_D68_ERR_BOUNDS;
    size_t o = 0U;
    for (size_t i = 0U; i < npairs; ++i) {
        for (uint32_t k = 0U; k < (uint32_t)pairs[i].count; ++k) {
            out[o] = pairs[i].value;
            o += 1U;
        }
    }
    *out_len = total;
    return BOUNDED_RLE_EXPAND_D68_OK;
}
