#ifndef TAINT_LABEL_BITSET_D63_TYPES_H
#define TAINT_LABEL_BITSET_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define TAINT_MAX_NODES_D63 64U
typedef struct {
    uint64_t labels[TAINT_MAX_NODES_D63];
    uint64_t succ[TAINT_MAX_NODES_D63];
    uint32_t n;
    uint32_t edges;
} taint_graph_d63_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} taint_label_bitset_d63_meta_t;

#endif /* TAINT_LABEL_BITSET_D63_TYPES_H */
