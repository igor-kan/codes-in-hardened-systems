#ifndef HEX_ESCAPE_UNESCAPE_D67_TYPES_H
#define HEX_ESCAPE_UNESCAPE_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define HEU_MAX_OUT_D67 4096U

typedef struct {
    uint32_t version;
    uint32_t flags;
} hex_escape_unescape_d67_meta_t;

#endif /* HEX_ESCAPE_UNESCAPE_D67_TYPES_H */
