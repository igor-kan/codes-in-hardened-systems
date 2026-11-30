#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(stable_bloom_blacklist_d63_validate_len(1) == STABLE_BLOOM_BLACKLIST_D63_OK);
    stable_bloom_d63_t f;
    assert(stable_bloom_init_d63(&f, 1024U, 3U, 3U, 1U, 12345ULL));
    assert(!stable_bloom_init_d63(&f, 0U, 3U, 3U, 1U, 1ULL));
    assert(!stable_bloom_init_d63(&f, 1024U, 0U, 3U, 1U, 1ULL));
    assert(!stable_bloom_init_d63(&f, 1024U, 9U, 3U, 1U, 1ULL));
    assert(!stable_bloom_init_d63(&f, 1024U, 3U, 0U, 1U, 1ULL));
    assert(!stable_bloom_init_d63(&f, 1024U, 3U, 3U, 65U, 1ULL));
    assert(!stable_bloom_init_d63(NULL, 1024U, 3U, 3U, 1U, 1ULL));
    assert(stable_bloom_init_d63(&f, 1024U, 3U, 3U, 1U, 12345ULL));
    for (uint32_t i = 0U; i < 120U; ++i) {
        uint8_t key[4] = {(uint8_t)i, (uint8_t)(i >> 8), 0x5aU, 0x01U};
        assert(stable_bloom_add_d63(&f, key, sizeof key));
        assert(stable_bloom_query_d63(&f, key, sizeof key));
    }
    assert(stable_bloom_count_d63(&f) > 0U);
    assert(stable_bloom_count_d63(&f) <= f.ncells);
    stable_bloom_d63_t g;
    assert(stable_bloom_init_d63(&g, 1024U, 3U, 3U, 1U, 12345ULL));
    for (uint32_t i = 0U; i < 120U; ++i) {
        uint8_t key[4] = {(uint8_t)i, (uint8_t)(i >> 8), 0x5aU, 0x01U};
        assert(stable_bloom_add_d63(&g, key, sizeof key));
    }
    assert(memcmp(f.cells, g.cells, sizeof f.cells) == 0);
    assert(f.used == g.used);
    assert(!stable_bloom_add_d63(&f, NULL, 4U));
    assert(!stable_bloom_query_d63(NULL, (const uint8_t*)"x", 1U));
    assert(!stable_bloom_add_d63(&f, (const uint8_t*)"", 0U));
    assert(stable_bloom_blacklist_d63_verify_guard(true) == STABLE_BLOOM_BLACKLIST_D63_OK);
    return 0;
}
