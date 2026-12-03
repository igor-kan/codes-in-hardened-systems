#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(lru_ttl_cache_d65_validate_len(1) == LRU_TTL_CACHE_D65_OK);
    lru_cache_d65_t c;
    lru_init_d65(&c);
    int64_t v = 0;
    assert(lru_put_d65(&c, 1U, 10, 5U, 0U));
    assert(lru_get_d65(&c, 1U, 3U, &v) && v == 10);
    assert(!lru_get_d65(&c, 1U, 5U, &v));
    assert(lru_size_d65(&c) == 0U);
    assert(lru_put_d65(&c, 2U, 20, 10U, 0U));
    assert(lru_put_d65(&c, 3U, 30, 10U, 0U));
    assert(lru_get_d65(&c, 2U, 1U, &v) && v == 20);
    assert(lru_put_d65(&c, 2U, 22, 10U, 1U));
    assert(lru_get_d65(&c, 2U, 2U, &v) && v == 22);
    assert(lru_remove_d65(&c, 3U));
    assert(!lru_remove_d65(&c, 3U));
    assert(lru_size_d65(&c) == 1U);
    lru_cache_d65_t e;
    lru_init_d65(&e);
    for (uint32_t i = 0U; i < (uint32_t)LRU_CAP_D65; ++i) {
        assert(lru_put_d65(&e, (uint64_t)i, (int64_t)i, 100U, 0U));
    }
    assert(lru_get_d65(&e, 0U, 1U, &v) && v == 0);
    assert(lru_put_d65(&e, (uint64_t)LRU_CAP_D65, 99, 100U, 1U));
    assert(!lru_get_d65(&e, 1U, 1U, &v));
    assert(lru_get_d65(&e, 0U, 1U, &v) && v == 0);
    assert(lru_size_d65(&e) == (uint32_t)LRU_CAP_D65);
    assert(lru_ttl_cache_d65_verify_guard(true) == LRU_TTL_CACHE_D65_OK);
    return 0;
}
