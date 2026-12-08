#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bounded_line_splitter_d67_validate_len(1) == BOUNDED_LINE_SPLITTER_D67_OK);
    const char* txt = "alpha\nbeta\r\ngamma";
    line_span_d67_t lines[8];
    size_t lc = 0U;
    assert(bls_split_d67(txt, strlen(txt), 8U, lines, 8U, &lc) == BOUNDED_LINE_SPLITTER_D67_OK);
    assert(lc == 3U);
    assert(lines[0].offset == 0U && lines[0].length == 5U);
    assert(lines[1].offset == 6U && lines[1].length == 4U);
    assert(lines[2].offset == 12U && lines[2].length == 5U);
    const char* tail = "x\n";
    lc = 0U;
    assert(bls_split_d67(tail, 2U, 4U, lines, 8U, &lc) == BOUNDED_LINE_SPLITTER_D67_OK);
    assert(lc == 1U && lines[0].length == 1U);
    lc = 0U;
    assert(bls_split_d67("abcd", 4U, 2U, lines, 8U, &lc) == BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS);
    lc = 0U;
    assert(bls_split_d67("a\nb\nc", 5U, 4U, lines, 2U, &lc) == BOUNDED_LINE_SPLITTER_D67_ERR_BOUNDS);
    assert(bounded_line_splitter_d67_verify_guard(true) == BOUNDED_LINE_SPLITTER_D67_OK);
    return 0;
}
