#ifndef RFC1982_SERIAL_WINDOW_D66_INTERFACE_H
#define RFC1982_SERIAL_WINDOW_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

void sn_init_d66(serial_window_d66_t* w, uint32_t start, uint32_t window);
int sn_compare_d66(uint32_t a, uint32_t b);
bool sn_accept_d66(serial_window_d66_t* w, uint32_t seq);
bool sn_contains_d66(const serial_window_d66_t* w, uint32_t seq);
uint32_t sn_last_d66(const serial_window_d66_t* w);

rfc1982_serial_window_d66_err_t rfc1982_serial_window_d66_validate_len(size_t n);
uint64_t rfc1982_serial_window_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t rfc1982_serial_window_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
rfc1982_serial_window_d66_err_t rfc1982_serial_window_d66_verify_guard(bool cond);

#endif /* RFC1982_SERIAL_WINDOW_D66_INTERFACE_H */
