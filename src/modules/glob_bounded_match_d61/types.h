#ifndef GLOB_BOUNDED_MATCH_D61_TYPES_H
#define GLOB_BOUNDED_MATCH_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define GLOB_MAX_PATTERN 256U
#define GLOB_MAX_SUBJECT 4096U
typedef struct {
    size_t pattern_len;
    size_t subject_len;
} glob_span_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} glob_bounded_match_d61_meta_t;

#endif /* GLOB_BOUNDED_MATCH_D61_TYPES_H */
