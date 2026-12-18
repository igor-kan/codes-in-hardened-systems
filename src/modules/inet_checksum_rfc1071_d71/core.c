#include "interface.h"
#include <math.h>
#include <string.h>

static uint16_t inet_fold_d71(uint32_t sum) {
    while ((sum >> 16U) != 0U) {
        sum = (sum & 0xFFFFU) + (sum >> 16U);
    }
    return (uint16_t)((~sum) & 0xFFFFU);
}

inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_compute(const uint8_t* data, size_t n, inet_checksum_rfc1071_d71_result_t* out) {
    if (out == NULL) return INET_CHECKSUM_RFC1071_D71_ERR_NULL;
    out->checksum = 0U;
    out->words = 0U;
    if (data == NULL && n > 0U) return INET_CHECKSUM_RFC1071_D71_ERR_NULL;
    if (n > INET_CHECKSUM_RFC1071_D71_MAX_BYTES) return INET_CHECKSUM_RFC1071_D71_ERR_BOUNDS;
    uint32_t sum = 0U;
    size_t i = 0U;
    while (i + 1U < n) {
        sum += ((uint32_t)data[i] << 8U) | (uint32_t)data[i + 1U];
        i += 2U;
    }
    if (i < n) {
        sum += (uint32_t)data[i] << 8U;
    }
    out->checksum = inet_fold_d71(sum);
    out->words = (uint32_t)((n + 1U) / 2U);
    return INET_CHECKSUM_RFC1071_D71_OK;
}

inet_checksum_rfc1071_d71_err_t inet_checksum_rfc1071_d71_verify(const uint8_t* data, size_t n, uint16_t expected, bool* ok) {
    if (ok == NULL) return INET_CHECKSUM_RFC1071_D71_ERR_NULL;
    *ok = false;
    inet_checksum_rfc1071_d71_result_t result;
    inet_checksum_rfc1071_d71_err_t err = inet_checksum_rfc1071_d71_compute(data, n, &result);
    if (err != INET_CHECKSUM_RFC1071_D71_OK) return err;
    *ok = (result.checksum == expected);
    return INET_CHECKSUM_RFC1071_D71_OK;
}
