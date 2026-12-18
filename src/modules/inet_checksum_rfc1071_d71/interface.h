#ifndef INET_CHECKSUM_RFC1071_D71_INTERFACE_H
#define INET_CHECKSUM_RFC1071_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_compute(const uint8_t* data, size_t n, inet_checksum_rfc1071_d71_result_t* out);
inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_verify(const uint8_t* data, size_t n, uint16_t expected, bool* ok);

inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_validate_len(size_t n);
uint64_t inet_checksum_rfc1071_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t inet_checksum_rfc1071_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_verify_guard(bool cond);

#endif /* INET_CHECKSUM_RFC1071_D71_INTERFACE_H */
