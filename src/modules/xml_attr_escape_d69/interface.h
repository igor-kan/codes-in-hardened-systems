#ifndef XML_ATTR_ESCAPE_D69_INTERFACE_H
#define XML_ATTR_ESCAPE_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

xml_attr_escape_d69_err_t xml_attr_encode_d69(const char* in, size_t n, char* out, size_t cap, size_t* out_len);

xml_attr_escape_d69_err_t xml_attr_escape_d69_validate_len(size_t n);
uint64_t xml_attr_escape_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t xml_attr_escape_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
xml_attr_escape_d69_err_t xml_attr_escape_d69_verify_guard(bool cond);

#endif /* XML_ATTR_ESCAPE_D69_INTERFACE_H */
