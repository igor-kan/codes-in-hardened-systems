#ifndef CSV_FIELD_ESCAPE_D70_ERRORS_H
#define CSV_FIELD_ESCAPE_D70_ERRORS_H

typedef enum csv_field_escape_d70_err {
    CSV_FIELD_ESCAPE_D70_OK = 0,
    CSV_FIELD_ESCAPE_D70_ERR_NULL = -1,
    CSV_FIELD_ESCAPE_D70_ERR_BOUNDS = -2,
    CSV_FIELD_ESCAPE_D70_ERR_INVALID = -3,
    CSV_FIELD_ESCAPE_D70_ERR_OVERFLOW = -4,
    CSV_FIELD_ESCAPE_D70_ERR_INVARIANT = -5
} csv_field_escape_d70_err_t;



static inline const char* csv_field_escape_d70_err_str(csv_field_escape_d70_err_t err) {
    switch (err) {
        case CSV_FIELD_ESCAPE_D70_OK: return "ok";
        case CSV_FIELD_ESCAPE_D70_ERR_NULL: return "null pointer supplied";
        case CSV_FIELD_ESCAPE_D70_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CSV_FIELD_ESCAPE_D70_ERR_INVALID: return "domain precondition violated";
        case CSV_FIELD_ESCAPE_D70_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CSV_FIELD_ESCAPE_D70_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CSV_FIELD_ESCAPE_D70_ERRORS_H */
