#include "interface.h"

xml_attr_escape_d69_err_t xml_attr_escape_d69_verify_guard(bool cond) {
    if (!cond) {
        return XML_ATTR_ESCAPE_D69_ERR_INVARIANT;
    }
    return XML_ATTR_ESCAPE_D69_OK;
}
