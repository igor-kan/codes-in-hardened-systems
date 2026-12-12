#include "interface.h"

csv_field_escape_d70_err_t csv_field_escape_d70_validate_len(size_t n) {
    if (n == 0) {
        return CSV_FIELD_ESCAPE_D70_ERR_INVALID;
    }
    return CSV_FIELD_ESCAPE_D70_OK;
}
