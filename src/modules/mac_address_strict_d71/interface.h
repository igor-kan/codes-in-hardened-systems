#ifndef MAC_ADDRESS_STRICT_D71_INTERFACE_H
#define MAC_ADDRESS_STRICT_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

mac_address_strict_d71_err_t mac_address_strict_d71_init(mac_address_strict_d71_t* addr);
mac_address_strict_d71_err_t mac_address_strict_d71_parse(mac_address_strict_d71_t* addr, const char* in, size_t n);
mac_address_strict_d71_err_t mac_address_strict_d71_format(const mac_address_strict_d71_t* addr, char* out, size_t cap, size_t* out_len);

mac_address_strict_d71_err_t mac_address_strict_d71_validate_len(size_t n);
uint64_t mac_address_strict_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t mac_address_strict_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
mac_address_strict_d71_err_t mac_address_strict_d71_verify_guard(bool cond);

#endif /* MAC_ADDRESS_STRICT_D71_INTERFACE_H */
