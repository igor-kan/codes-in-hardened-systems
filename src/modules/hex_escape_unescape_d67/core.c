#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

static bool heu_is_hex_d67(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

static uint8_t heu_hex_val_d67(char c) {
    if (c >= '0' && c <= '9') return (uint8_t)(c - '0');
    if (c >= 'a' && c <= 'f') return (uint8_t)(c - 'a' + 10);
    return (uint8_t)(c - 'A' + 10);
}

hex_escape_unescape_d67_err_t heu_unescape_d67(const char* in, size_t n, uint8_t* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return HEX_ESCAPE_UNESCAPE_D67_ERR_NULL;
    *out_len = 0U;
    if (in == NULL && n > 0U) return HEX_ESCAPE_UNESCAPE_D67_ERR_NULL;
    if (out == NULL && cap > 0U) return HEX_ESCAPE_UNESCAPE_D67_ERR_NULL;
    size_t i = 0U;
    size_t o = 0U;
    while (i < n) {
        uint8_t byte;
        if (in[i] != '\\') {
            byte = (uint8_t)in[i];
            i += 1U;
        } else {
            if (i + 1U >= n) return HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID;
            char esc = in[i + 1U];
            if (esc == 'x') {
                if (i + 3U >= n) return HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID;
                if (!heu_is_hex_d67(in[i + 2U]) || !heu_is_hex_d67(in[i + 3U])) {
                    return HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID;
                }
                byte = (uint8_t)((heu_hex_val_d67(in[i + 2U]) << 4) | heu_hex_val_d67(in[i + 3U]));
                i += 4U;
            } else if (esc == '\\') {
                byte = (uint8_t)'\\';
                i += 2U;
            } else if (esc == 'n') {
                byte = 0x0AU;
                i += 2U;
            } else if (esc == 't') {
                byte = 0x09U;
                i += 2U;
            } else if (esc == 'r') {
                byte = 0x0DU;
                i += 2U;
            } else if (esc == '0') {
                byte = 0x00U;
                i += 2U;
            } else {
                return HEX_ESCAPE_UNESCAPE_D67_ERR_INVALID;
            }
        }
        if (o >= cap) return HEX_ESCAPE_UNESCAPE_D67_ERR_BOUNDS;
        out[o] = byte;
        o += 1U;
    }
    *out_len = o;
    return HEX_ESCAPE_UNESCAPE_D67_OK;
}
