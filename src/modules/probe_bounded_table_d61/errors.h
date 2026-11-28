#ifndef PROBE_BOUNDED_TABLE_D61_ERRORS_H
#define PROBE_BOUNDED_TABLE_D61_ERRORS_H

typedef enum probe_bounded_table_d61_err {
    PROBE_BOUNDED_TABLE_D61_OK = 0,
    PROBE_BOUNDED_TABLE_D61_ERR_NULL = -1,
    PROBE_BOUNDED_TABLE_D61_ERR_BOUNDS = -2,
    PROBE_BOUNDED_TABLE_D61_ERR_INVALID = -3,
    PROBE_BOUNDED_TABLE_D61_ERR_OVERFLOW = -4,
    PROBE_BOUNDED_TABLE_D61_ERR_INVARIANT = -5
} probe_bounded_table_d61_err_t;



static inline const char* probe_bounded_table_d61_err_str(probe_bounded_table_d61_err_t err) {
    switch (err) {
        case PROBE_BOUNDED_TABLE_D61_OK: return "ok";
        case PROBE_BOUNDED_TABLE_D61_ERR_NULL: return "null pointer supplied";
        case PROBE_BOUNDED_TABLE_D61_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PROBE_BOUNDED_TABLE_D61_ERR_INVALID: return "domain precondition violated";
        case PROBE_BOUNDED_TABLE_D61_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PROBE_BOUNDED_TABLE_D61_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PROBE_BOUNDED_TABLE_D61_ERRORS_H */
