#include "interface.h"

bounded_line_splitter_d67_err_t bounded_line_splitter_d67_validate_len(size_t n) {
    if (n == 0) {
        return BOUNDED_LINE_SPLITTER_D67_ERR_INVALID;
    }
    return BOUNDED_LINE_SPLITTER_D67_OK;
}
