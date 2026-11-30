#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(taint_label_bitset_d63_validate_len(1) == TAINT_LABEL_BITSET_D63_OK);
    taint_graph_d63_t g;
    taint_init_d63(&g, 8U);
    assert(!taint_add_edge_d63(&g, 0U, 8U));
    assert(!taint_add_edge_d63(&g, 9U, 0U));
    assert(taint_add_edge_d63(&g, 0U, 1U));
    assert(taint_add_edge_d63(&g, 1U, 2U));
    assert(taint_add_edge_d63(&g, 2U, 3U));
    assert(taint_add_edge_d63(&g, 1U, 3U));
    assert(taint_add_edge_d63(&g, 0U, 1U));
    assert(taint_edge_count_d63(&g) == 4U);
    assert(taint_add_label_d63(&g, 0U, 2U));
    assert(!taint_add_label_d63(&g, 0U, 64U));
    assert(!taint_add_label_d63(&g, 8U, 1U));
    uint32_t updates = taint_propagate_d63(&g);
    assert(updates > 0U);
    assert(taint_has_label_d63(&g, 0U, 2U));
    assert(taint_has_label_d63(&g, 1U, 2U));
    assert(taint_has_label_d63(&g, 2U, 2U));
    assert(taint_has_label_d63(&g, 3U, 2U));
    assert(!taint_has_label_d63(&g, 4U, 2U));
    assert(!taint_has_label_d63(&g, 3U, 3U));
    assert(taint_propagate_d63(&g) == 0U);
    assert(taint_add_label_d63(&g, 5U, 7U));
    assert(taint_add_edge_d63(&g, 5U, 6U));
    assert(taint_add_edge_d63(&g, 6U, 0U));
    assert(taint_propagate_d63(&g) > 0U);
    assert(taint_has_label_d63(&g, 3U, 7U));
    assert(taint_labels_d63(&g, 3U) == ((1ULL << 2) | (1ULL << 7)));
    assert(taint_labels_d63(&g, 7U) == 0ULL);
    assert(taint_labels_d63(NULL, 0U) == 0ULL);
    assert(!taint_has_label_d63(&g, 0U, 64U));
    assert(taint_label_bitset_d63_verify_guard(true) == TAINT_LABEL_BITSET_D63_OK);
    return 0;
}
