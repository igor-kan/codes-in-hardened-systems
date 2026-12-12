#ifndef BOUNDED_HEX_DECODE_D70_INTERFACE_H
#define BOUNDED_HEX_DECODE_D70_INTERFACE_H

#include "types.h"
#include "errors.h"

bounded_hex_decode_d70_err_t bounded_hex_decode_d70_decode(const char* in, size_t n, uint8_t* out, size_t cap, size_t* out_len);

bounded_hex_decode_d70_err_t bounded_hex_decode_d70_validate_len(size_t n);
uint64_t bounded_hex_decode_d70_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bounded_hex_decode_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bounded_hex_decode_d70_err_t bounded_hex_decode_d70_verify_guard(bool cond);

#endif /* BOUNDED_HEX_DECODE_D70_INTERFACE_H */
