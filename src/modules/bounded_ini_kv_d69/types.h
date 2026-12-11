#ifndef BOUNDED_INI_KV_D69_TYPES_H
#define BOUNDED_INI_KV_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t key_off;
    size_t key_len;
    size_t val_off;
    size_t val_len;
} ini_kv_d69_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bounded_ini_kv_d69_meta_t;

#endif /* BOUNDED_INI_KV_D69_TYPES_H */
