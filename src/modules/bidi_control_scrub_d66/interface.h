#ifndef BIDI_CONTROL_SCRUB_D66_INTERFACE_H
#define BIDI_CONTROL_SCRUB_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

bidi_control_scrub_d66_err_t bcs_scrub_d66(const uint8_t* in, size_t n, uint8_t* out, size_t cap, size_t* out_len, uint32_t* removed);

bidi_control_scrub_d66_err_t bidi_control_scrub_d66_validate_len(size_t n);
uint64_t bidi_control_scrub_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bidi_control_scrub_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bidi_control_scrub_d66_err_t bidi_control_scrub_d66_verify_guard(bool cond);

#endif /* BIDI_CONTROL_SCRUB_D66_INTERFACE_H */
