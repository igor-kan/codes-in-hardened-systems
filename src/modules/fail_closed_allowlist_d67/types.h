#ifndef FAIL_CLOSED_ALLOWLIST_D67_TYPES_H
#define FAIL_CLOSED_ALLOWLIST_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define FCA_CAP_D67 64U
typedef struct {
    uint32_t ids[FCA_CAP_D67];
    uint32_t count;
    uint64_t denials;
} allowlist_d67_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} fail_closed_allowlist_d67_meta_t;

#endif /* FAIL_CLOSED_ALLOWLIST_D67_TYPES_H */
