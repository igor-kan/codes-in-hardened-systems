#ifndef XML_ATTR_ESCAPE_D69_ERRORS_H
#define XML_ATTR_ESCAPE_D69_ERRORS_H

typedef enum xml_attr_escape_d69_err {
    XML_ATTR_ESCAPE_D69_OK = 0,
    XML_ATTR_ESCAPE_D69_ERR_NULL = -1,
    XML_ATTR_ESCAPE_D69_ERR_BOUNDS = -2,
    XML_ATTR_ESCAPE_D69_ERR_INVALID = -3,
    XML_ATTR_ESCAPE_D69_ERR_OVERFLOW = -4,
    XML_ATTR_ESCAPE_D69_ERR_INVARIANT = -5
} xml_attr_escape_d69_err_t;



static inline const char* xml_attr_escape_d69_err_str(xml_attr_escape_d69_err_t err) {
    switch (err) {
        case XML_ATTR_ESCAPE_D69_OK: return "ok";
        case XML_ATTR_ESCAPE_D69_ERR_NULL: return "null pointer supplied";
        case XML_ATTR_ESCAPE_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case XML_ATTR_ESCAPE_D69_ERR_INVALID: return "domain precondition violated";
        case XML_ATTR_ESCAPE_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case XML_ATTR_ESCAPE_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* XML_ATTR_ESCAPE_D69_ERRORS_H */
