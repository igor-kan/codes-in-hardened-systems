#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

netstring_frame_d69_err_t netstring_parse_d69(const char* buf, size_t n, size_t off, netstring_d69_t* out) {
    if (out == NULL) return NETSTRING_FRAME_D69_ERR_NULL;
    out->data_off = 0U;
    out->data_len = 0U;
    out->next_off = 0U;
    if (buf == NULL && n > 0U) return NETSTRING_FRAME_D69_ERR_NULL;
    if (off >= n) return NETSTRING_FRAME_D69_ERR_BOUNDS;
    size_t i = off;
    size_t ds = i;
    size_t len = 0U;
    while (i < n && buf[i] >= '0' && buf[i] <= '9') {
        unsigned d = (unsigned)(buf[i] - '0');
        if (len > (SIZE_MAX - (size_t)d) / 10U) return NETSTRING_FRAME_D69_ERR_OVERFLOW;
        len = len * 10U + (size_t)d;
        i += 1U;
    }
    size_t ndigits = i - ds;
    if (ndigits == 0U) return NETSTRING_FRAME_D69_ERR_INVALID;
    if (ndigits > 1U && buf[ds] == '0') return NETSTRING_FRAME_D69_ERR_INVALID;
    if (i >= n || buf[i] != ':') return NETSTRING_FRAME_D69_ERR_INVALID;
    i += 1U;
    if (len > n - i) return NETSTRING_FRAME_D69_ERR_BOUNDS;
    size_t dstart = i;
    i += len;
    if (i >= n) return NETSTRING_FRAME_D69_ERR_BOUNDS;
    if (buf[i] != ',') return NETSTRING_FRAME_D69_ERR_INVALID;
    i += 1U;
    out->data_off = dstart;
    out->data_len = len;
    out->next_off = i;
    return NETSTRING_FRAME_D69_OK;
}
