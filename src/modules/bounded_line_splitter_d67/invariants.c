#include "interface.h"

bounded_line_splitter_d67_err_t bounded_line_splitter_d67_verify_guard(bool cond) {
    if (!cond) {
        return BOUNDED_LINE_SPLITTER_D67_ERR_INVARIANT;
    }
    return BOUNDED_LINE_SPLITTER_D67_OK;
}
