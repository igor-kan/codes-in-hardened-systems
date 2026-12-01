#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(buddy_block_alloc_d64_validate_len(1) == BUDDY_BLOCK_ALLOC_D64_OK);
    buddy_d64_t b;
    buddy_init_d64(&b);
    int32_t a0 = buddy_alloc_d64(&b, 1U);
    int32_t a1 = buddy_alloc_d64(&b, 1U);
    assert(a0 >= 0 && a1 >= 0 && a0 != a1);
    assert(buddy_free_d64(&b, a0, 1U));
    assert(!buddy_free_d64(&b, a0, 1U));
    assert(buddy_free_d64(&b, a1, 1U));
    assert(buddy_free_blocks_d64(&b, BUDDY_ORDER_D64) == 1U);
    int32_t big = buddy_alloc_d64(&b, 8U);
    assert(big >= 0);
    assert(buddy_free_d64(&b, big, 8U));
    int32_t blocks[16];
    for (unsigned i = 0U; i < 16U; ++i) {
        blocks[i] = buddy_alloc_d64(&b, 1U);
        assert(blocks[i] >= 0);
    }
    assert(buddy_alloc_d64(&b, 1U) < 0);
    for (unsigned i = 0U; i < 16U; ++i) assert(buddy_free_d64(&b, blocks[i], 1U));
    assert(buddy_free_blocks_d64(&b, BUDDY_ORDER_D64) == 1U);
    assert(buddy_block_alloc_d64_verify_guard(true) == BUDDY_BLOCK_ALLOC_D64_OK);
    return 0;
}
