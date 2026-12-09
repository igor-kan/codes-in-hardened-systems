#ifndef STRICT_U64_PARSE_D68_TYPES_H
#define STRICT_U64_PARSE_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define STRICT_U64_PARSE_D68_HEXPREFIX 2U

typedef struct {
    uint32_t version;
    uint32_t flags;
} strict_u64_parse_d68_meta_t;

#endif /* STRICT_U64_PARSE_D68_TYPES_H */
