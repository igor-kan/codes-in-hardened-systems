#ifndef BASE58_DECODE_D68_INTERFACE_H
#define BASE58_DECODE_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

base58_decode_d68_err_t b58_decode_d68(const char* s, size_t n, uint8_t* out, size_t cap, size_t* out_len);

base58_decode_d68_err_t base58_decode_d68_validate_len(size_t n);
uint64_t base58_decode_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t base58_decode_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
base58_decode_d68_err_t base58_decode_d68_verify_guard(bool cond);

#endif /* BASE58_DECODE_D68_INTERFACE_H */
