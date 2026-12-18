#ifndef INET_CHECKSUM_RFC1071_D71_TYPES_H
#define INET_CHECKSUM_RFC1071_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define INET_CHECKSUM_RFC1071_D71_MAX_BYTES 512U
typedef struct {
    uint16_t checksum;
    uint32_t words;
} inet_checksum_rfc1071_d71_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} inet_checksum_rfc1071_d71_meta_t;

#endif /* INET_CHECKSUM_RFC1071_D71_TYPES_H */
