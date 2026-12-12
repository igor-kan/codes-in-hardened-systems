#include "interface.h"

csv_field_escape_d70_err_t csv_field_escape_d70_verify_guard(bool cond) {
    if (!cond) {
        return CSV_FIELD_ESCAPE_D70_ERR_INVARIANT;
    }
    return CSV_FIELD_ESCAPE_D70_OK;
}
