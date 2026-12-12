#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(csv_field_escape_d70_validate_len(1) == CSV_FIELD_ESCAPE_D70_OK);
    char out[32];
    size_t ol = 0U;
    assert(csv_field_escape_d70_encode("a,b", 3U, out, sizeof(out), &ol) == CSV_FIELD_ESCAPE_D70_OK);
    assert(ol == 5U && memcmp(out, "\"a,b\"", 5U) == 0);
    assert(csv_field_escape_d70_encode("a\"b", 3U, out, sizeof(out), &ol) == CSV_FIELD_ESCAPE_D70_OK);
    assert(ol == 6U && memcmp(out, "\"a\"\"b\"", 6U) == 0);
    assert(csv_field_escape_d70_encode("abc", 3U, out, sizeof(out), &ol) == CSV_FIELD_ESCAPE_D70_OK);
    assert(ol == 3U && memcmp(out, "abc", 3U) == 0);
    const char nul[] = {'x', (char)0};
    ol = 9U;
    assert(csv_field_escape_d70_encode(nul, 2U, out, sizeof(out), &ol) == CSV_FIELD_ESCAPE_D70_ERR_INVALID && ol == 0U);
    ol = 9U;
    assert(csv_field_escape_d70_encode("a,b", 3U, out, 4U, &ol) == CSV_FIELD_ESCAPE_D70_ERR_BOUNDS && ol == 0U);
    assert(csv_field_escape_d70_verify_guard(true) == CSV_FIELD_ESCAPE_D70_OK);
    return 0;
}
