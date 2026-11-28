#ifndef DNS_LABEL_STRICT_D61_TYPES_H
#define DNS_LABEL_STRICT_D61_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define DNS_MAX_NAME 253U
#define DNS_MAX_LABEL 63U
typedef struct {
    size_t labels;
    size_t length;
} dns_name_stat_d61_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} dns_label_strict_d61_meta_t;

#endif /* DNS_LABEL_STRICT_D61_TYPES_H */
