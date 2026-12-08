#ifndef HEX_ESCAPE_UNESCAPE_D67_INTERFACE_H
#define HEX_ESCAPE_UNESCAPE_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

hex_escape_unescape_d67_err_t heu_unescape_d67(const char* in, size_t n, uint8_t* out, size_t cap, size_t* out_len);

hex_escape_unescape_d67_err_t hex_escape_unescape_d67_validate_len(size_t n);
uint64_t hex_escape_unescape_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t hex_escape_unescape_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
hex_escape_unescape_d67_err_t hex_escape_unescape_d67_verify_guard(bool cond);

#endif /* HEX_ESCAPE_UNESCAPE_D67_INTERFACE_H */
