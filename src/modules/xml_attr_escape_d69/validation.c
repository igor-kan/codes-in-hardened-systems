#include "interface.h"

xml_attr_escape_d69_err_t xml_attr_escape_d69_validate_len(size_t n) {
    if (n == 0) {
        return XML_ATTR_ESCAPE_D69_ERR_INVALID;
    }
    return XML_ATTR_ESCAPE_D69_OK;
}
