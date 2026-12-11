#ifndef NETSTRING_FRAME_D69_INTERFACE_H
#define NETSTRING_FRAME_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

netstring_frame_d69_err_t netstring_parse_d69(const char* buf, size_t n, size_t off, netstring_d69_t* out);

netstring_frame_d69_err_t netstring_frame_d69_validate_len(size_t n);
uint64_t netstring_frame_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t netstring_frame_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
netstring_frame_d69_err_t netstring_frame_d69_verify_guard(bool cond);

#endif /* NETSTRING_FRAME_D69_INTERFACE_H */
