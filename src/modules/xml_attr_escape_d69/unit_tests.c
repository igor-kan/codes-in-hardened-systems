#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(xml_attr_escape_d69_validate_len(1) == XML_ATTR_ESCAPE_D69_OK);
    const char x1[] = "a<b&c";
    char o1[32];
    size_t ol = 0U;
    assert(xml_attr_encode_d69(x1, sizeof(x1) - 1U, o1, sizeof(o1), &ol) == XML_ATTR_ESCAPE_D69_OK);
    assert(ol == 12U && memcmp(o1, "a&lt;b&amp;c", 12U) == 0);
    const char x2[] = {(char)34, (char)39};
    assert(xml_attr_encode_d69(x2, 2U, o1, sizeof(o1), &ol) == XML_ATTR_ESCAPE_D69_OK);
    assert(ol == 12U && memcmp(o1, "&quot;&apos;", 12U) == 0);
    const char x3[] = {'a', (char)1, 'b'};
    ol = 5U;
    assert(xml_attr_encode_d69(x3, 3U, o1, sizeof(o1), &ol) == XML_ATTR_ESCAPE_D69_ERR_INVALID && ol == 0U);
    ol = 5U;
    assert(xml_attr_encode_d69(x1, sizeof(x1) - 1U, o1, 5U, &ol) == XML_ATTR_ESCAPE_D69_ERR_BOUNDS && ol == 0U);
    assert(xml_attr_encode_d69(NULL, 0U, NULL, 0U, &ol) == XML_ATTR_ESCAPE_D69_OK && ol == 0U);
    assert(xml_attr_escape_d69_verify_guard(true) == XML_ATTR_ESCAPE_D69_OK);
    return 0;
}
