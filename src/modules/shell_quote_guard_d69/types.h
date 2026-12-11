#ifndef SHELL_QUOTE_GUARD_D69_TYPES_H
#define SHELL_QUOTE_GUARD_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t encoded_len;
    uint32_t quotes;
} shell_quote_guard_d69_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} shell_quote_guard_d69_meta_t;

#endif /* SHELL_QUOTE_GUARD_D69_TYPES_H */
