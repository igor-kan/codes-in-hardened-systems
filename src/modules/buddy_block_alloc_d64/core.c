#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static int buddy_order_for_d64(size_t bytes) {
    if (bytes == 0U) return -1;
    size_t need = BUDDY_MIN_D64;
    for (int o = 0; o <= (int)BUDDY_ORDER_D64; ++o) {
        if (need >= bytes) return o;
        need <<= 1;
    }
    return -1;
}

static int buddy_pop_free_d64(buddy_d64_t* b, unsigned order) {
    if (b->free_count[order] == 0U) return -1;
    b->free_count[order] -= 1U;
    return b->free_list[order][b->free_count[order]];
}

static void buddy_push_free_d64(buddy_d64_t* b, unsigned order, int block) {
    if (b->free_count[order] >= BUDDY_BLOCKS_D64) return;
    b->free_list[order][b->free_count[order]] = block;
    b->free_count[order] += 1U;
}

static int buddy_take_d64(buddy_d64_t* b, unsigned order, int block) {
    for (uint32_t i = 0U; i < b->free_count[order]; ++i) {
        if (b->free_list[order][i] == block) {
            for (uint32_t j = i + 1U; j < b->free_count[order]; ++j) {
                b->free_list[order][j - 1U] = b->free_list[order][j];
            }
            b->free_count[order] -= 1U;
            return 1;
        }
    }
    return 0;
}

void buddy_init_d64(buddy_d64_t* b) {
    if (b == NULL) return;
    memset(b, 0, sizeof(*b));
    b->free_count[BUDDY_ORDER_D64] = 1U;
    b->free_list[BUDDY_ORDER_D64][0] = 0;
}

int32_t buddy_alloc_d64(buddy_d64_t* b, size_t bytes) {
    if (b == NULL) return -1;
    int want = buddy_order_for_d64(bytes);
    if (want < 0) return -1;
    int src = want;
    while (src <= (int)BUDDY_ORDER_D64 && b->free_count[src] == 0U) src += 1;
    if (src > (int)BUDDY_ORDER_D64) return -1;
    int block = buddy_pop_free_d64(b, (unsigned)src);
    if (block < 0) return -1;
    while (src > want) {
        src -= 1;
        int buddy = block + (1 << src);
        buddy_push_free_d64(b, (unsigned)src, buddy);
    }
    b->used[block] = true;
    return block;
}

bool buddy_free_d64(buddy_d64_t* b, int32_t index, size_t bytes) {
    if (b == NULL) return false;
    int order = buddy_order_for_d64(bytes);
    if (order < 0 || index < 0 || index >= (int32_t)BUDDY_BLOCKS_D64) return false;
    if (!b->used[index]) return false;
    b->used[index] = false;
    int block = index;
    while (order < (int)BUDDY_ORDER_D64) {
        int buddy = block ^ (1 << order);
        if (!buddy_take_d64(b, (unsigned)order, buddy)) break;
        if (buddy < block) block = buddy;
        order += 1;
    }
    buddy_push_free_d64(b, (unsigned)order, block);
    return true;
}

uint32_t buddy_free_blocks_d64(const buddy_d64_t* b, unsigned order) {
    if (b == NULL || order > BUDDY_ORDER_D64) return 0U;
    return b->free_count[order];
}
