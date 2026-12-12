#include "interface.h"
#include <math.h>
#include <string.h>

csv_field_escape_d70_err_t csv_field_escape_d70_encode(const char* in, size_t n, char* out, size_t cap, size_t* out_len) {
    if (out_len == NULL) return CSV_FIELD_ESCAPE_D70_ERR_NULL;
    *out_len = 0U;
    if (in == NULL && n > 0U) return CSV_FIELD_ESCAPE_D70_ERR_NULL;
    if (out == NULL && cap > 0U) return CSV_FIELD_ESCAPE_D70_ERR_NULL;
    if (n > CSV_FIELD_ESCAPE_D70_MAX_FIELD) return CSV_FIELD_ESCAPE_D70_ERR_BOUNDS;
    int needs_quotes = 0;
    size_t extra = 0U;
    for (size_t i = 0U; i < n; ++i) {
        unsigned char c = (unsigned char)in[i];
        if (c == 0U) return CSV_FIELD_ESCAPE_D70_ERR_INVALID;
        if (c == (unsigned char)',' || c == (unsigned char)'"' || c == (unsigned char)'\n' || c == (unsigned char)'\r') needs_quotes = 1;
        if (c == (unsigned char)'"') extra += 1U;
    }
    size_t need = n;
    if (needs_quotes) need += 2U + extra;
    if (need > cap) return CSV_FIELD_ESCAPE_D70_ERR_BOUNDS;
    if (need == 0U) return CSV_FIELD_ESCAPE_D70_OK;
    if (out == NULL) return CSV_FIELD_ESCAPE_D70_ERR_BOUNDS;
    size_t o = 0U;
    if (!needs_quotes) {
        for (size_t i = 0U; i < n; ++i) out[o++] = in[i];
    } else {
        out[o++] = '"';
        for (size_t i = 0U; i < n; ++i) {
            char c = in[i];
            if (c == '"') {
                out[o++] = '"';
                out[o++] = '"';
            } else {
                out[o++] = c;
            }
        }
        out[o++] = '"';
    }
    *out_len = o;
    return CSV_FIELD_ESCAPE_D70_OK;
}
