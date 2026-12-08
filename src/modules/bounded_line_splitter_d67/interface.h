#ifndef BOUNDED_LINE_SPLITTER_D67_INTERFACE_H
#define BOUNDED_LINE_SPLITTER_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

bounded_line_splitter_d67_err_t bls_split_d67(const char* in, size_t n, size_t max_line, line_span_d67_t* out, size_t max_lines, size_t* line_count);

bounded_line_splitter_d67_err_t bounded_line_splitter_d67_validate_len(size_t n);
uint64_t bounded_line_splitter_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bounded_line_splitter_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bounded_line_splitter_d67_err_t bounded_line_splitter_d67_verify_guard(bool cond);

#endif /* BOUNDED_LINE_SPLITTER_D67_INTERFACE_H */
