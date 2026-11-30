#ifndef TAINT_LABEL_BITSET_D63_INTERFACE_H
#define TAINT_LABEL_BITSET_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

void taint_init_d63(taint_graph_d63_t* g, uint32_t n);
bool taint_add_edge_d63(taint_graph_d63_t* g, uint32_t from, uint32_t to);
bool taint_add_label_d63(taint_graph_d63_t* g, uint32_t node, uint32_t label);
uint32_t taint_propagate_d63(taint_graph_d63_t* g);
uint64_t taint_labels_d63(const taint_graph_d63_t* g, uint32_t node);
bool taint_has_label_d63(const taint_graph_d63_t* g, uint32_t node, uint32_t label);
uint32_t taint_edge_count_d63(const taint_graph_d63_t* g);

taint_label_bitset_d63_err_t taint_label_bitset_d63_validate_len(size_t n);
uint64_t taint_label_bitset_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t taint_label_bitset_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
taint_label_bitset_d63_err_t taint_label_bitset_d63_verify_guard(bool cond);

#endif /* TAINT_LABEL_BITSET_D63_INTERFACE_H */
