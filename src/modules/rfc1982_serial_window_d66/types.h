#ifndef RFC1982_SERIAL_WINDOW_D66_TYPES_H
#define RFC1982_SERIAL_WINDOW_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define SN_SERIAL_HALF_D66 0x80000000U
typedef struct {
    uint32_t last;
    uint32_t window;
} serial_window_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} rfc1982_serial_window_d66_meta_t;

#endif /* RFC1982_SERIAL_WINDOW_D66_TYPES_H */
