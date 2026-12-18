#ifndef MAC_ADDRESS_STRICT_D71_TYPES_H
#define MAC_ADDRESS_STRICT_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define MAC_ADDRESS_STRICT_D71_LENGTH 17U
typedef struct {
    uint8_t octets[6];
    char separator;
} mac_address_strict_d71_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} mac_address_strict_d71_meta_t;

#endif /* MAC_ADDRESS_STRICT_D71_TYPES_H */
