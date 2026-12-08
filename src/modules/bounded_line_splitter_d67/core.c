#include "interface.h"
#include <math.h>
#include <string.h>

#include "interface.h"
#include <string.h>

bounded_line_splitter_d67_err_t bls_split_d67(const char* in, size_t n, size_t max_line, line_span_d67_t* out, size_t max_lines, size_t* line_count) {
    if (line_count == NULL) return BOUNDED_LINE_SPLITTER_D67_ERR_NULL;
    *line_count = 0U;
    if (in == NULL && n > 0U) return BOUNDED_LINE_SPLITTER_D67_ERR_NULL;
    if (out == NULL && max_lines > 0U) return BOUNDED_LINE_SPLITTER_D67_ERR_NULL;
    size_t cnt = 0U;
    size_t start = 0U;
    size_t i = 0U;
    while (i < n) {
        if (in[i] == '\n') {
            size_t len = i - start;
            if (len > 0U && in[i - 1U] == '\r') len -= 1U;
            if (len > max_line) return BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS;
            if (cnt >= max_lines) return BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS;
            out[cnt].offset = start;
            out[cnt].length = len;
            cnt += 1U;
            start = i + 1U;
        }
        i += 1U;
    }
    if (start < n) {
        size_t len = n - start;
        if (len > 0U && in[n - 1U] == '\r') len -= 1U;
        if (len > max_line) return BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS;
        if (cnt >= max_lines) return BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS;
        out[cnt].offset = start;
        out[cnt].length = len;
        cnt += 1U;
    }
    *line_count = cnt;
    return BOUNDED_LINE_SPLITTER_D67_OK;
}
