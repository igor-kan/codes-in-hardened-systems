#ifndef BIDI_CONTROL_SCRUB_D66_TYPES_H
#define BIDI_CONTROL_SCRUB_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BCS_MAX_OUT_D66 4096U
#define BCS_FORMAT_PLANE_D66 0x2000U

typedef struct {
    uint32_t version;
    uint32_t flags;
} bidi_control_scrub_d66_meta_t;

#endif /* BIDI_CONTROL_SCRUB_D66_TYPES_H */
