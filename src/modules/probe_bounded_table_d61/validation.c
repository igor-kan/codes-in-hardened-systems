#include "interface.h"

probe_bounded_table_d61_err_t probe_bounded_table_d61_validate_len(size_t n) {
    if (n == 0) {
        return PROBE_BOUNDED_TABLE_D61_ERR_INVALID;
    }
    return PROBE_BOUNDED_TABLE_D61_OK;
}
