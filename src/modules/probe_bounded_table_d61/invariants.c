#include "interface.h"

probe_bounded_table_d61_err_t probe_bounded_table_d61_verify_guard(bool cond) {
    if (!cond) {
        return PROBE_BOUNDED_TABLE_D61_ERR_INVARIANT;
    }
    return PROBE_BOUNDED_TABLE_D61_OK;
}
