#ifndef EDF_DEADLINE_ADMIT_D62_ERRORS_H
#define EDF_DEADLINE_ADMIT_D62_ERRORS_H

typedef enum edf_deadline_admit_d62_err {
    EDF_DEADLINE_ADMIT_D62_OK = 0,
    EDF_DEADLINE_ADMIT_D62_ERR_NULL = -1,
    EDF_DEADLINE_ADMIT_D62_ERR_BOUNDS = -2,
    EDF_DEADLINE_ADMIT_D62_ERR_INVALID = -3,
    EDF_DEADLINE_ADMIT_D62_ERR_OVERFLOW = -4,
    EDF_DEADLINE_ADMIT_D62_ERR_INVARIANT = -5
} edf_deadline_admit_d62_err_t;



static inline const char* edf_deadline_admit_d62_err_str(edf_deadline_admit_d62_err_t err) {
    switch (err) {
        case EDF_DEADLINE_ADMIT_D62_OK: return "ok";
        case EDF_DEADLINE_ADMIT_D62_ERR_NULL: return "null pointer supplied";
        case EDF_DEADLINE_ADMIT_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case EDF_DEADLINE_ADMIT_D62_ERR_INVALID: return "domain precondition violated";
        case EDF_DEADLINE_ADMIT_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case EDF_DEADLINE_ADMIT_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* EDF_DEADLINE_ADMIT_D62_ERRORS_H */
